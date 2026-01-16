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
    public:
        Derived(){cout<<"derived constructor called"<<endl;} //default constructor
        ~Derived(){cout<<"derived destructor called"<<endl;} //destructor
};
/*
order of execution:
1. base class constructor
2. derived class constructor        
3. derived class destructor
4. base class destructor
*/
int main()
{
    //base constructor called followed by the derived constructor
    Derived* d=new Derived; //dynamic allocation
    //derived destructor called followed by the base destructor
    delete d;
    return 0;
}
