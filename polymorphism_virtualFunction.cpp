/*
polymorphism allows us to use a single interface
it allows an object reference variable or an object pointer variable to refer to different types of objects at different types and
call the correct member function for that object depending upon the object is being referenced at that time.
In C++, we achieve polymorphism through virtual functions.
in summary, polymorphism allows us to call derived class methods through a base class reference or pointer,,, 
different types of pointer at the same time
*/
#include<iostream>
using namespace std;
//base class
class Square
{
    private:
        int x;
    public://interface
        Square(int _x):x(_x){} //constructor
        virtual ~Square(){}
        void setX(int _x){x=_x;}
        int getX() const{return x;}//accessor
        virtual void print() const{cout<<"square!\n";} 
};
//derived class
//rectangle is a square
class Rectangle:public Square
{
    private:
        int y;
    public://interface
        Rectangle(int _x, int _y):Square(_x){y=_y;}//constructor
        virtual ~Rectangle(){}
        void setY(int _y){y=_y;}//mutator
        int getY() const{return y;}//accessor
        void print() const{cout<<"rectangle!\n";}    
        /*
        virtual = dynamic binding = overriding
        without virtual = static binding = hiding
        as we used virtual keyword in base class print function,
        the derived class print function overrides the base class print function
        in our privious code examples, we did not use virtual keyword,
        so the derived class print function hid the base class print function, that function was redefined
        */
};
//is a square
class Foo:public Square
{
    public:
        Square::Square; //inheriting base class constructor
        void print() const{cout<<"foo!\n";}
        virtual ~Foo(){}
};
//now be carefull. this is where polymorphism comes in
void foo(const Square& s)//reference to base class
{//to utilize polymorphism or dynamic binding, we need to use base class reference or pointer
    cout<<s.getX()<<endl;
}
void goo(const Square& s)//reference to base class
{
    s.print();
}
int main(){
    Square s(8);
    Rectangle r(4,5);
    foo(s); //prints 8
    foo(r); //prints 4????????????????
    //now foo(r); permitted because of polymorphism; prints 4,,,because a rectangle is a square
    goo(s); //prints square!
    goo(r); //prints rectangle! ????????????????
    //now goo(r); permitted because of polymorphism; prints rectangle!
    Square* sptr=&r; //base class pointer pointing to derived class object
    sptr->print(); //prints rectangle! ????????????????
    //now sptr->print(); permitted because of polymorphism; prints rectangle!
    cout<<sptr->getX()<<endl; //prints 4????????????????
    //now sptr->getX(); permitted because of polymorphism; prints 4,,,because a rectangle is a square
    //cout<<sptr->getY()<<endl; //error: base class pointer cannot access derived class members
    /*
    
    Rectangle rptr=&s;
    this won't work because a rectangle is a square but a square isn't a rectangle
    we cannot assign a base class object to a derived class reference or pointer
    
    */
   //creating an array of square pointers
   Square* squares[]={new Square(3), new Rectangle(1,2), new Foo(1)};
   //we can store the memory address of each because; a square is a square, a rectangle is a square, a foo is a square
   for(Square* s:squares)
   {
        s->print();
   }
   for(Square* s:squares)
   {
        delete s; //clear memory
   }
    //pause the program
    cin.ignore();
    cin.get();
    return 0;
}