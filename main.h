#ifndef MAIN_H
#define MAIN_H

#include <limits>
#include "stack.h"

// Read a number or a line; return false when input has ended
bool readInput(int &x);
bool readInput(string &x);

// Menu loop for a stack of type T
template <typename T>
int run();

#endif
