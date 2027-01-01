#ifndef STORAGE_H
#define STORAGE_H
#include <vector>
#include "problem.h"
bool saveProblems(const std::vector<Problem> &problems);
bool loadProblems(std::vector<Problem> &problems);
#endif