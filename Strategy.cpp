#include "Strategy.h"

void StrategyContext::setStrategy(
    std::function<int(int, int)> s
) {
    strategy = s;
}

int StrategyContext::execute(int a, int b) {

    return strategy(a, b);
}