#include "Config.h"
#include <iostream>
#include <memory>

class DatabaseService {
public:
    DatabaseService(std::shared_ptr<Config> config) : config_(config) {}
    void Connect() {
        std::cout << "Connecting to DB at " << config_->dbHost << ":" << config_->dbPort << std::endl;
    }
private:
    std::shared_ptr<Config> config_;
};
