#include "crow_all.h"

int main() {
    crow::SimpleApp app;

    CROW_ROUTE(app, "/api/pay")
    .methods("POST"_method)
    ([](const crow::request& req) {

        auto body = crow::json::load(req.body);

        if (!body)
            return crow::response(400);

        std::string email = body["email"].s();
        double amount = body["amount"].d();

        crow::json::wvalue result;

        result["status"] = "success";
        result["message"] = "Payment initialized";

        return crow::response(result);
    });

    app.port(8080).multithreaded().run();
}