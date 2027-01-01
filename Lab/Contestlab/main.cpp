#include <sstream>
#include <string>
#include <limits>
#include <iostream>
#include "problem.h"
#include "storager.h"
#include <filesystem>

bool readNumber(int &number)
{
    std::string line{};

    if (!std::getline(std::cin, line))
        return false;

    std::istringstream input{line};
    char extra{};

    if (!(input >> number) || (input >> extra))
        return false;

    return true;
}

int main()
{
    std::vector<Problem> problems{};

    if (std::filesystem::exists("problem.txt"))
    {
        if (!loadProblems(problems))
        {
            std::cerr << "Failed to load problems.\n";
            return 1;
        }
    }
    while (true)
    {
        CLI();
        int choice{};

        if (!readNumber(choice))
        {
            if (!std::cin)
                return 1;

            std::cout << "Invalid input.\n";
            continue;
        }
        switch (choice)
        {
        case 0:
            if (saveProblems(problems))
            {
                return 0;
            }
            else
            {
                std::cout << "Failed to save data \n";
            }
            break;
        case 1:
            addProblem(problems);
            break;
        case 2:
            for (std::size_t i{0}; i < problems.size(); ++i)
            {
                std::cout << "[" << i + 1 << "]\n";
                problems[i].print();
            }
            break;
        case 3:
            printPending(problems);
            break;
        case 4:
        case 5:
        {
            std::cout << "Enter problem number: ";

            int index{};

            if (!readNumber(index))
            {
                if (!std::cin)
                    return 1;

                std::cout << "Invalid input.\n";
                break;
            }

            if (index < 1 ||
                static_cast<std::size_t>(index) > problems.size())
            {
                std::cout << "Invalid problem number.\n";
                break;
            }

            if (choice == 4)
                problems.at(index - 1).markDone();
            else
                problems.at(index - 1).reset();

            break;
        }
        case 6:
            std::cout << "You have submitted " << problems.size() << " problems \n";
            std::cout << "You have completed " << countDone(problems) << " Problems \n";
            std::cout << "There are " << problems.size() - countDone(problems) << " left to go \n";
            break;
        case 7:
            if (saveProblems(problems))
            {
                std::cout << "Saved successfully.\n";
            }
            else
            {
                std::cerr << "Failed to save.\n";
            }
            break;
        case 8:
        {
            std::string confirm{};

            std::cout << "Reset all problems? (y/n): ";

            if (!std::getline(std::cin, confirm))
                return 1;

            if (confirm == "y" || confirm == "Y")
            {
                resetAll(problems);
                std::cout << "All problems reset.\n";
            }
            else if (confirm == "n" || confirm == "N")
            {
                std::cout << "Cancelled.\n";
            }
            else
            {
                std::cout << "Invalid input.\n";
            }

            break;
        }
        default:
            std::cout << "Invalid input, please try again \n";
            break;
        }
    }
}