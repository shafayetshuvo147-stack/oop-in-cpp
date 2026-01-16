/*
big concept: you cannot create an instance of an abstract base class,
but you can create other classes that are derived from it
a pure virtual function is a virtual member function that belongs to a base class and needs to be redefined in derived classes.
when a class has a pure virtual function as a member, it becomes an abstract base class
*/ 
#include<iostream>
using namespace std;
//bse class -- abstract
//contain atleast onr pure virtual function
//abstract base classes can never be instantiated
//only exist to be derived from
class Foo
{
    public:
        //anything that "is a" Foo, must be override function print 
        virtual void print() const=0;
};
class Bar:public Foo
{
    public:
        virtual void print() const
        //now if i hadn't overridden print() function, than in main function, the b,print() wouldn't compiled, because than it would be another abstract class, so
        //so any class that we want to derived from class Foo must be overridden
        {
            cout<<"I'm a bar class!\n";
        }
};
class Spam:public Foo
{
    public:
        virtual void print() const
        {
            cout<<"I'm spam class\n";
        }
};
//abstract base class, it inherite the pure virtual func from foo
class Eggs:public Foo
{
    public:

};
class Steak:public Eggs
{
    public:
        virtual void print() const
        {
            cout<<"I'm the steak class\n";
        }
};
int main()
{
    Bar b;
    b.print();
    Spam s;
    s.print();
    Steak st;
    st.print();
    //pause the program
    cin.ignore();
    cin.get();
    return 0;
}