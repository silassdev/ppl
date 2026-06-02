#include "Database.h"

Database::Database()
{
    conn = mysql_init(nullptr);
}

Database::~Database()
{
    if (conn)
        mysql_close(conn);
}

bool Database::connect()
{
    return mysql_real_connect(
        conn,
        "localhost",
        "root",
        "password",
        "payment_api",
        3306,
        nullptr,
        0
    );
}

MYSQL* Database::getConnection()
{
    return conn;
}

bool Database::createPayment(
    const std::string& reference,
    const std::string& fullname,
    const std::string& email,
    double amount
)
{
    MYSQL_STMT* stmt;

    stmt = mysql_stmt_init(conn);

    std::string sql =
        "INSERT INTO payments "
        "(reference,fullname,email,amount)"
        " VALUES (?,?,?,?)";

    mysql_stmt_prepare(
        stmt,
        sql.c_str(),
        sql.length()
    );

    MYSQL_BIND bind[4];

    memset(bind,0,sizeof(bind));

    bind[0].buffer_type = MYSQL_TYPE_STRING;
    bind[0].buffer = (void*)reference.c_str();
    bind[0].buffer_length = reference.length();

    bind[1].buffer_type = MYSQL_TYPE_STRING;
    bind[1].buffer = (void*)fullname.c_str();
    bind[1].buffer_length = fullname.length();

    bind[2].buffer_type = MYSQL_TYPE_STRING;
    bind[2].buffer = (void*)email.c_str();
    bind[2].buffer_length = email.length();

    bind[3].buffer_type = MYSQL_TYPE_DOUBLE;
    bind[3].buffer = &amount;

    mysql_stmt_bind_param(
        stmt,
        bind
    );

    bool success =
        mysql_stmt_execute(stmt) == 0;

    mysql_stmt_close(stmt);

    return success;
}