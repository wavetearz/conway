#ifndef CONWAY3_RULE_H
#define CONWAY3_RULE_H

#include <functional>
#include "Cell.h"

class Rule {
public:
    std::function<bool(Cell&, int)> apply;

    Rule(std::function<bool(Cell&, int)> fn) : apply(fn) {}
};

#endif