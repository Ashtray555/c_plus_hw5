#include "Config.h"
#include <iostream>
#include <memory>

class LoggerService {
public:
    LoggerService(std::shared_ptr<Config> config) : config_(config) {}
    void Start() {
        std::cout << "Logger started. DB host: " << config_->dbHost << std::endl;
    }
private:
    std::shared_ptr<Config> config_;
};
