#ifndef LOGGER_H
#define LOGGER_H

#include <mutex>
#include <fstream>
#include <string>

class Logger {
public:
    Logger(const std::string& filename);
    void log(const std::string& message);

private:
    std::mutex mtx;
    std::ofstream file;
};

#endif
