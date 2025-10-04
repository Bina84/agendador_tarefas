#include "logger.h"

Logger::Logger(const std::string& filename) {
    file.open(filename, std::ios::app);
}

void Logger::log(const std::string& message) {
    std::lock_guard<std::mutex> lock(mtx);
    file << message << std::endl;
}

