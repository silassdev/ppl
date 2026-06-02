#pragma once

#include <mysql/mysql.h>
#include <string>

class Database
{
private:
    MYSQL* conn;

public:
    Database();

    ~Database();

    bool connect();

    bool createPayment(
        const std::string& reference,
        const std::string& fullname,
        const std::string& email,
        double amount
    );

    MYSQL* getConnection();
};