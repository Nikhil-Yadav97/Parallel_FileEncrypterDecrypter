#include "Cryption.hpp"
#include "../processes/Task.hpp"
#include "../fileHandling/ReadEnv.hpp"
#include <fstream>
#include <iostream>

int executeCryption(const std::string& taskData) {
    Task task = Task::fromString(taskData);
    ReadEnv env;
    std::string envKey = env.getenv();
    int key = std::stoi(envKey);
    
    // Read the entire file content first
    std::string content;
    char ch;
    while (task.f_stream.get(ch)) {
        content += ch;
    }
    
    // Close the current stream and reopen for writing
    task.f_stream.close();
    
    // Process the content
    if (task.action == Action::ENCRYPT) {
        for (char& c : content) {
            c = (c + key) % 256;
        }
    } else {
        for (char& c : content) {
            c = (c - key + 256) % 256;
        }
    }
    
    // Reopen file for writing (truncate mode)
    std::ofstream outFile(task.filePath, std::ios::out | std::ios::binary | std::ios::trunc);
    if (outFile.is_open()) {
        outFile.write(content.c_str(), content.length());
        outFile.close();
    } else {
        std::cerr << "Failed to open file for writing: " << task.filePath << std::endl;
        return 1;
    }
    
    return 0;
}