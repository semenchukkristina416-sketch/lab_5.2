#pragma once
#include "Exceptions.h"
#include <stdexcept>

double Solve1(double a, double b);

double Solve2(double a, double b) throw();

double Solve3(double a, double b) throw(std::invalid_argument);

double Solve4(double a, double b) throw(Empty);

double Solve5(double a, double b) throw(Error);

double Solve6(double a, double b) throw(int);

