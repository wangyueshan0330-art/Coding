#ifndef PROBLEM_H
#define PROBLEM_H

#include <string>

    
    class Problem{
        private:
        std::string title{};
        std::string link{};
        std::string topic{};
        std::string mistake{};
        bool done=false;
        public:
        Problem() = default;

        Problem(
            const std::string& title,
            const std::string& link,
            const std::string& topic,
            const std::string& mistake
        );

        void print() const;
        void markDone();
        void reset();
        bool isDone() const;
    };

#endif