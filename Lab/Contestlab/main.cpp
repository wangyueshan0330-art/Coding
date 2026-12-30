#include <iostream>
#include "problem.h"

int main()
{
    Problem a{
        "AMC10 2025 Q20",
        "https://example.com",
        "Geometry",
        "Forgot similar triangles"
    };

    a.print();

    a.markDone();
    a.print();

    std::cout << std::boolalpha;
    std::cout << a.isDone() << '\n';

    a.reset();
    a.print();

    std::cout << a.isDone() << '\n';

    return 0;
}