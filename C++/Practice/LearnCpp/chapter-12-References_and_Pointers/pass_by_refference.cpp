#include <iostream>
void swapValues(int& x, int& y){
    
    int temp{0};

    temp=x;
    x=y;
    y=temp;
}
int main(){
    int x{ 5 };
    int y{ 10 };

    swapValues(x, y);

    std::cout << x << ' ' << y;
}  