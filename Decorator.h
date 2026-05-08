#pragma once

#include <functional>

std::function<void()>
decorator(std::function<void()> func);