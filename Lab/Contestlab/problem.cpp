#include <iostream>
#include "problem.h"
Problem::Problem(
            const std::string& title,
            const std::string& link,
            const std::string& topic,
            const std::string& mistake
        )
         :title{title},link{link},topic{topic},mistake{mistake}{
           
        }
void Problem::print() const{
    std::cout<<"Title: "<<title<<"\n"
             <<"Link: "<<link<<"\n"
             <<"Topic: "<<topic<<"\n"
             <<"Mistake: "<<mistake<<"\n"
             <<"Status: "<<(done?"Done":"Pending")
             <<"\n"<<"\n";
            }
bool Problem::isDone() const
{
    return done;
}
void Problem::markDone(){
    done=true;
}
void Problem::reset(){
    done=false;
}