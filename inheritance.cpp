#include<iostream>
using namespace std;
//the base class, or the parent class
class Foo
{
    private:
        int x;
    public: //interface
        void setX(int _x){x = _x;} //mutator
        int getX() const{return x;} //accessor
};
//the is_a relationship
//Bar is a Foo
//child class, or the derived class
class Bar:public Foo
{
    private:
        int y;
    public://interface
        void setY(int _y){y=_y;} //mutator
        int getY() const{return y;} //accessor
};

int main(){
    Bar b;
    b.setX(8);
    b.setY(6);
    cout<<b.getX()<<" "<<b.getY()<<endl;
    Foo f;
    f.setX(88);
    cout<<f.getX()<<endl;
    //pause the program
    cin.ignore();
    cin.get();
    return 0;
}