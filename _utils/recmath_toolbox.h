// An import for the miscallaneous tools included
// in this directory and other standard libraries.
//
// Utils for recreational computuing and math
// Created by Ryan Hamilton on Aug. 26th, 2025

#ifndef recmath_toolbox_h
#define recmath_toolbox_h

// Standard libraries
#include <stdio.h>
#include <iostream>
#include <fstream>
#include <string>
#include <sstream>
#include <cmath>
#include <chrono>

// Library of my own functions made throughout this journey
#include "color.h"               // Terminal colored output
#include "typestyle.h"           // Some typedef for common types
#include "primesieve.h"          // Tools for prime number arithmetic
#include "vector_tools.h"        // Tools for std::vector manipulation
#include "modmath_tools.h"       // Tools for modular arithmetic
#include "diophantine_tools.h"   // Tools for solving diophantine equations
#include "MPInt_t.cc"            // Multi-precision integer type

// Commonly used color modifiers, from color.h
Color::TextModifier t_red(Color::TEXT_RED);
Color::TextModifier t_grn(Color::TEXT_GREEN);
Color::TextModifier t_blu(Color::TEXT_BLUE);
Color::TextModifier t_def(Color::TEXT_DEFAULT);


#endif /* recmath_toolbox_h */
