/*
purpose: when we derive a class from base class,
but we need to make some change to that base class function in derived class,
we can redefine that function in derived class
*/
#include<iostream>
using namespace std;
//base class
class Rectangle
{
    private:
        int length, width;
    public:
        Rectangle(int l, int w){length=l; width=w;}
        int getLength() const{return length;}
        int getWidth() const{return width;}
        //this will be redefined in our derived class
        int getArea() const{return length*width;}
};
class Solid:public Rectangle
{
    private:
        int depth;
    public://interface
        Solid(int l, int w, int d):Rectangle(l,w){depth=d;}
        //redefining the getArea function
        int getArea() const{return getLength()*getWidth()*depth;}
};
int main(){
    Solid s(4,5,6);
    cout<<"Area of solid: "<<s.getArea()<<endl;
    //pause the program
    cin.ignore();
    cin.get();
    return 0;
}