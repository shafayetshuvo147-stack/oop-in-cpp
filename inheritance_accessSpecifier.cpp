#include<iostream>
using namespace std;
//the base class, or the parent class
class Foo
{
    private:
        int x;
    protected:
        int y; 
    public:
        int z;      
    public:
        Foo(){x=0;} //constructor
        void setXY(int _x, int _y){x=_x; y=_y;}
        int getX() const{return x;}
        int getY() const{return y;}
};
//derived class
//public=>private is private, procted is protected, public is public
//protected=>private is private, protected is protected, public is protected
//private=>private is private, protected is private, public is private
class Bar:public Foo //Foo class access specifier
{
    public:
        Bar()
        {
            y=8; //accessible because y is protected
            z=4; //accessible because z is public
            setXY(5,6); //accessible because setX is public, we cannot directly access x, because x is private
        }
};

int main(){
    Bar b;
    b.x=10; //error: x is private in Foo
    b.y=12; //error: y is protected in Foo
    b.z=14; //ok: z is public in Foo
    cout<<b.getX()<<" "<<b.getY()<<" "<<b.z<<endl;
    return 0;
}