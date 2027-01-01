#include <iostream>
#include <string>
#include <fstream>
int main()
{
    std::ifstream file{"test.txt"};
    if (!file)
    {
        std::cerr << "Fail to open file \n";
        return 1;
    }
    std::string line;
    int count{0};
    while (std::getline(file, line))
    {
        if (!line.empty())
        {
            count++;
            std::cout << count << ": " << line << "\n";
        }
    }
    std::cout << "Total lines: " << count << "\n";
}