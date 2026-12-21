#pragma once

#include <iostream>

enum class IloError {
    NoInputFile,
    InvalidOpcode,
};

void log(IloError err);
