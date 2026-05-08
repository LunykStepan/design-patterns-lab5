#pragma once

#include <functional>

class StrategyContext {

private:

    std::function<int(int, int)> strategy;

public:

    void setStrategy(std::function<int(int, int)> s);

    int execute(int a, int b);
};