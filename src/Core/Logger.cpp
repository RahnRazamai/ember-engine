#include "Core/Logger.h"

#include <iostream>

namespace ember {

void Logger::Info(const std::string& message) {
    std::cout << "[Info] " << message << '\n';
}

void Logger::Warn(const std::string& message) {
    std::cout << "[Warn] " << message << '\n';
}

void Logger::Error(const std::string& message) {
    std::cerr << "[Error] " << message << '\n';
}

} // namespace ember
