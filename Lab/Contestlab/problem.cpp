#include <iostream>
#include "problem.h"
Problem::Problem(
    const std::string &title,
    const std::string &link,
    const std::string &topic,
    const std::string &mistake)

    : title{title}, link{link}, topic{topic}, mistake{mistake}
{
}
void Problem::print() const
{
    std::cout << "Title: " << title << "\n"
              << "Link: " << link << "\n"
              << "Topic: " << topic << "\n"
              << "Mistake: " << mistake << "\n"
              << "Status: " << (done ? "Done" : "Pending")
              << "\n"
              << "\n";
}

bool Problem::isDone() const
{
    return done;
}

void Problem::markDone()
{
    done = true;
}

void Problem::reset()
{
    done = false;
}

void printPending(const std::vector<Problem> &problems)
{
    for (std::size_t i{0}; i < problems.size(); ++i)
    {
        if (!problems[i].isDone())
        {
            std::cout << "[" << i + 1 << "]\n";
            problems[i].print();
        }
    }
}

std::size_t countDone(const std::vector<Problem> &problems)
{

    std::size_t count{0};

    for (const auto &p : problems)
    {
        if (p.isDone())
        {
            count++;
        }
    }
    return count;
}

void resetAll(std::vector<Problem> &problems)
{

    for (auto &p : problems)
    {
        p.reset();
    }
}
void addProblem(std::vector<Problem> &problems)
{

    std::string title{};
    std::string link{};
    std::string topic{};
    std::string mistake{};
    while (true)
    {
        std::cout << "Title: ";

        if (!std::getline(std::cin, title))
            return;

        if (title.find_first_not_of(" \t\r\n") != std::string::npos)
        {
            break;
        }

        std::cout << "Title cannot be empty.\n";
    }
    std::cout << "Link: ";
    if (!std::getline(std::cin, link))
        return;

    std::cout << "Topic: ";
    if (!std::getline(std::cin, topic))
        return;

    std::cout << "Mistake: ";
    if (!std::getline(std::cin, mistake))
        return;
    Problem p(title, link, topic, mistake);
    problems.push_back(p);
    std::cout << "You've added " << problems.size() << " problems so far\n\n";
}
const std::string &Problem::getTitle() const
{
    return title;
}
const std::string &Problem::getLink() const
{
    return link;
}
const std::string &Problem::getTopic() const
{
    return topic;
}

const std::string &Problem::getMistake() const
{
    return mistake;
}
void CLI()
{
    std::cout << R"(========== ContestLab ==========
0. Save and exit
1. Add problem
2. List all problems
3. List pending problems
4. Mark problem as done
5. Reset problem
6. Show statistics
7. Save
8. Reset all problems
================================
Enter your choice: )";
}