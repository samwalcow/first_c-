#include "crow.h"

int main()
{
    crow::SimpleApp app;

    CROW_ROUTE(app, "/")([](){
        return "Hello, Crow - Samuel 2025!";
    });

    app.port(18080).multithreaded().run();
    return 0;
}
