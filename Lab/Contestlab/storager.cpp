#include <iostream>
#include <fstream>
#include "storager.h"

bool saveProblems(const std::vector<Problem> &problems)
{
    std::ofstream file{"problem.txt"};
    if (!file)
    {
        std::cerr << "Fail to open file \n";
        return false;
    }
    for (const Problem &x : problems)
    {
        file << x.getTitle() << "\n";
        file << x.getLink() << "\n";
        file << x.getTopic() << "\n";
        file << x.getMistake() << "\n";
        file << x.isDone() << "\n";
    }
    file.close();
    if (!file)
    {
        std::cerr << "Failed to save file.\n";
        return false;
    }
    return true;
}
bool loadProblems(std::vector<Problem> &problems)
{
    std::vector<Problem> temp{};
    std::ifstream file{"problem.txt"};
    if (!file)
    {
        std::cerr << "Failed to open file" << "\n";
        return false;
    }
    std::string title{}, link{}, topic{}, mistake{}, done{};
    while (std::getline(file, title))
    {
        if (!std::getline(file, link) ||
            !std::getline(file, topic) ||
            !std::getline(file, mistake) ||
            !std::getline(file, done))
        {
            std::cerr << "Incomplete problem data.\n";
            return false;
        }
        if (done != "0" && done != "1")
        {
            std::cerr << "Invalid problem status.\n";
            return false;
        }
        Problem p(title, link, topic, mistake);
        if (done == "1")
        {
            p.markDone();
        }
        temp.push_back(p);
    }
    problems = temp;
    return true;
}