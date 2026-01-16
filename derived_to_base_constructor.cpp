#include<iostream>
using namespace std;
class Base 
{
    private:
         int a, b;
    public:
        Base(){a=0, b=0; cout<<"base constructor called"<<endl;} //default constructor
        Base(int x, int y){a=x, b=y;} //parameterized constructor
        ~Base(){cout<<"base destructor called"<<endl;} //destructor
        void print() const{cout<<"a: "<<a<<" b: "<<b<<endl;}
};
class Derived:public Base
{   
    private:
        int s;
    public:
        Derived(int q, int r, int x):Base(q,r){s=x;} //parameterized constructor: 8 and 3 are copied to base class constructor
        int getS() const{return s;}
};
int main()
{
    Derived d(8,3,5);
    d.print(); //prints a and b from base class
    cout<<"s: "<<d.getS()<<endl; //prints s from derived class
    return 0;
}
/*
inheriting a class's constructor


#include<iostream>
using namespace std;
class Base 
{
    private:
         int a, b;
    public:
        Base(){a=0, b=0; cout<<"base constructor called"<<endl;} //default constructor
        Base(int x, int y){a=x, b=y;} //parameterized constructor
        ~Base(){cout<<"base destructor called"<<endl;} //destructor
        void print() const{cout<<"a: "<<a<<" b: "<<b<<endl;}
};
class Derived:public Base
{   
    private:
        Base::Base; //inheriting base class constructors
};
int main()
{
    Derived d(8,3,5);
    d.print(); //prints a and b from base class
    return 0;
}
*/
