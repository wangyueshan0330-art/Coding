#include <iostream>
#include <string>
void printProblem(const std::string& title, bool done){
     std::cout << title << " | "<< (done ? "Completed" : "Pending") << '\n';
}
void markDone(bool &done){
    done=true;// done=!done我觉得也可以
}
int main(){
    std::string title{ "AMC 10A 2025 Problem 15" };
    bool done{ false };

    printProblem(title, done);

    markDone(done);

    printProblem(title, done);

    return 0;
}