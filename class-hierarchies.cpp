#include<iostream>
using namespace std;
//base class
class Square
{
    private:
        int x;
    public://interface
        Square(int i=0):x(i){} //constructor with default argument
        void setX(int i){x=i;}//mutator
        int getX() const{return x;}//accessor
        int getArea() const{return x*x;}//function to be redefined

        
};  
//derived from square
//base class for class solid
class Rectangle:public Square
{
    private:
        int y;
    public://interface
        Rectangle(int i=0, int j=0):Square(i){y=j;}//constructor with default argument
        void setY(int j){y=j;}//mutator
        int getY() const{return y;}//accessor
        //redefining the getArea function
        int getArea(){return getX()*y;}//redefined function
};
//solid is derived from rectangle
class Solid:public Rectangle
{
    private:
        int z;
    public://interface
        Solid(int i=0, int j=0, int k=0):Rectangle(i,j){z=k;}//constructor with default argument
        void setZ(int k){z=k;}//mutator
        int getZ() const{return z;} //accessor
        //redefining the getArea function
        int getArea(){return Rectangle::getArea()*z;}//redefined function
        //getArea could also be written as: {return getX()*getY()*z;}
};
//triangle is derived from rectangle
class Triangle:public Rectangle
{
    public://interface
        Triangle(int i=0, int j=0):Rectangle(i,j){}//constructor with default argument
        //redefining the getArea function
        int getArea() const{return (getX()*getY())/2;}//redefined function
};
int main()
{
    Solid s(4,5,6);
    cout<<"Area of solid: "<<s.getArea()<<endl;
    Triangle t(6,9);
    cout<<"Area of triangle: "<<t.getArea()<<endl;
    //pause the program
    cin.ignore();
    cin.get();
    return 0;
}