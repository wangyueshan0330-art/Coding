#include "math.h"
#include <string>
#include <iostream>
#include <limits>
#include <sstream>
#include <random>
#include <iomanip>
std::string ID;
int coins=100;
std::string division;
int Ctotal=0;
int INtotal=0;

static int readInt(const std::string& prompt,
                   int low=std::numeric_limits<int>::min(),
                   int high=std::numeric_limits<int>::max()){
    std::string line;
    while(true){
        std::cout<<prompt;
        if(!std::getline(std::cin,line))return 0;

        std::istringstream input{line};
        int value{};
        char extra{};
        if(input>>value && !(input>>extra) && value>=low && value<=high)
            return value;
        std::cout<<"Invalid input. Try again.\n";
    }
}

void signup(){
    std::cout<<"Welcome to MathArena!\n";
    do{
        std::cout<<"Enter your full name: ";
        if(!std::getline(std::cin,ID))return;
    }while(ID.find_first_not_of(" \t\r")==std::string::npos);

    const int age=readInt("Enter your age (6-100): ",6,100);
    if(!std::cin)return;

    if(age<=12)division="Elementary";
    else if(age<=15)division="Junior";
    else division="Senior";

    std::cout<<"Hello "<<ID<<"!\nDivision: "<<division<<'\n';
}

int randomNumber(int min,int max){
    static std::mt19937 gen{std::random_device{}()};
    std::uniform_int_distribution<int> dist{min,max};
    return dist(gen);
}

int lastA{},lastB{},lastAnswer{};
char lastOperator{};
bool hasMistake{false};

void saveMistake(int a,int b,char op,int correctAnswer){
    lastA=a;
    lastB=b;
    lastOperator=op;
    lastAnswer=correctAnswer;
    hasMistake=true;
}

void training(){
    const int difficulty=readInt("1. Easy\n2. Hard\nChoose difficulty: ",1,2);
    if(!std::cin)return;
    const int amount=readInt("Number of questions (1-10): ",1,10);
    if(!std::cin)return;

    const bool easy{difficulty==1};
    const int maxNumber{easy?20:100};
    const int maxOperator{easy?2:4};
    const int reward{easy?5:10};
    const int startingCoins{coins};
    int correct{};

    for(int i=1;i<=amount;++i){
        const int a=randomNumber(1,maxNumber);
        const int b=randomNumber(1,maxNumber);
        char op{};
        int correctAnswer{};

        switch(randomNumber(1,maxOperator)){
            case 1: op='+'; correctAnswer=a+b; break;
            case 2: op='-'; correctAnswer=a-b; break;
            case 3: op='*'; correctAnswer=a*b; break;
            case 4: op='%'; correctAnswer=a%b; break;
        }

        std::cout<<"\nQuestion "<<i<<'/'<<amount<<'\n'<<a<<' '<<op<<' '<<b;
        const int answer=readInt(" = ");
        if(!std::cin)return;

        if(answer==correctAnswer){
            ++correct;
            ++Ctotal;
            coins+=reward;
            std::cout<<"Correct! +"<<reward<<" coins\n";
        }else{
            ++INtotal;
            const int penalty{coins<2?coins:2};
            coins-=penalty;
            saveMistake(a,b,op,correctAnswer);
            std::cout<<"Incorrect! Answer: "<<correctAnswer<<" (-"<<penalty<<" coins)\n";
        }
    }

    const double accuracy{100.0*correct/amount};
    std::cout<<"\n========== Results ==========\n"
             <<"Correct: "<<correct<<'/'<<amount<<'\n'
             <<"Incorrect: "<<amount-correct<<'\n'
             <<"Accuracy: "<<std::fixed<<std::setprecision(2)<<accuracy<<"%\n"
             <<"Coins earned: "<<coins-startingCoins<<'\n';
}

void statistics(){
    const int total=Ctotal+INtotal;
    const double accuracy=total>0?100.0*Ctotal/total:0.0;
    std::string grade{"N/A"};
    if(total>0){
        if(accuracy>=90)grade="S";
        else if(accuracy>=80)grade="A";
        else if(accuracy>=70)grade="B";
        else if(accuracy>=60)grade="C";
        else grade="D";
    }

    std::cout<<"\n========== Statistics ==========\n"
             <<"Player: "<<ID<<"\nDivision: "<<division<<"\nCoins: "<<coins
             <<"\nTotal questions: "<<total<<"\nCorrect: "<<Ctotal
             <<"\nIncorrect: "<<INtotal<<"\nAccuracy: "<<std::fixed
             <<std::setprecision(2)<<accuracy<<"%\nGrade: "<<grade<<'\n';
}

void review(){
    if(!hasMistake){
        std::cout<<"No mistakes to review!\n";
        return;
    }

    std::cout<<"========== Review ==========\n";
    std::cout<<lastA<<' '<<lastOperator<<' '<<lastB;
    const int answer=readInt(" = ");
    if(!std::cin)return;

    if(answer==lastAnswer){
        std::cout<<"Correct! You earned 3 coins!\n";
        coins+=3;
        hasMistake=false;
    }else{
        std::cout<<"Incorrect! Try again later.\n";
    }
}

void dashboard(){
    while(std::cin){
        std::cout<<"\n========== MathArena ==========\n"
                 <<"Player: "<<ID<<"\nCoins: "<<coins<<'\n'
                 <<"1. Start training\n2. Statistics\n3. Review last mistake\n4. Exit\n";

        const int choice=readInt("Choose (1-4): ",1,4);
        if(!std::cin)return;
        switch(choice){
            case 1: training(); break;
            case 2: statistics(); break;
            case 3: review(); break;
            case 4: return;
        }
    }
}

void operate(){
    signup();
    dashboard();
}
