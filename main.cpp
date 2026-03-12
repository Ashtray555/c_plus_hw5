#include "Config.h"
#include "DatabaseService.h"
#include "LoggerService.h"
#include <memory>

int main() {
    auto config = std::make_shared<Config>();
    config->dbHost = "localhost";
    config->dbPort = 5432;

    DatabaseService db(config);
    LoggerService logger(config);

    db.Connect();
    logger.Start();

    return 0;
}
