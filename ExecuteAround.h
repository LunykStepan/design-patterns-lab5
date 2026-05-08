#pragma once

#include <functional>
#include <fstream>
#include <string>

void executeAround(
    const std::string& filename,
    std::function<void(std::ofstream&)> action
);