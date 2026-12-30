#include <iostream>
struct Rectangle{
    double width=1.0;
    double height=1.0;
};
Rectangle createRectangle(double width, double height){
    return Rectangle{width, height};
}
double getArea(const Rectangle& s){
    return s.width*s.height;
}
void scale(Rectangle& s, double factor){
   s.height*=factor;
   s.width*=factor;
}
void printRectangle(const Rectangle& s){
    std::cout<<"Width: "<<s.width<<std::endl
             <<"Height: "<<s.height<<std::endl
             <<"Area: "<<getArea(s)<<std::endl;
}
int main()
{
    Rectangle a{createRectangle(3.0, 4.0)};

    printRectangle(a);

    scale(a, 2.0);

    printRectangle(a);

    return 0;
}