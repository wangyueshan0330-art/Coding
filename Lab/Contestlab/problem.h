#ifndef PROBLEM_H
#define PROBLEM_H

#include <string>
#include <vector>
#include <cstddef>

class Problem
{
private:
    std::string title{};
    std::string link{};
    std::string topic{};
    std::string mistake{};
    bool done = false;

public:
    Problem() = default;

    Problem(
        const std::string &title,
        const std::string &link,
        const std::string &topic,
        const std::string &mistake);

    void print() const;
    void markDone();
    void reset();
    bool isDone() const;
    const std::string &getTitle() const;
    const std::string &getLink() const;
    const std::string &getTopic() const;
    const std::string &getMistake() const;
};
void printPending(const std::vector<Problem> &problems);
std::size_t countDone(const std::vector<Problem> &problems);
void resetAll(std::vector<Problem> &problems);
void addProblem(std::vector<Problem> &problems);
void CLI();
#endif