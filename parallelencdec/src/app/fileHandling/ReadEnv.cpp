#include "ReadEnv.hpp"
#include <cstdlib>
#include <iostream>

ReadEnv::ReadEnv() {
    const char* key = std::getenv("ENCRYPTION_KEY");
    if (key != nullptr) {
        envKey = std::string(key);
    } else {
        // Default key if environment variable is not set
        envKey = "5";
        std::cout << "Warning: ENCRYPTION_KEY environment variable not set. Using default key: " << envKey << std::endl;
    }
}

std::string ReadEnv::getenv() {
    return envKey;
}
