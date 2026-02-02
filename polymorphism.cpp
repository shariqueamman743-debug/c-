#include<iostream>
using namespace std;

class base
{
    public:
        int var_base=1;
        virtual void display()
        {
            cout<<"Base Class Called: "<<var_base<<endl;
        }
};

class derived:public base
{
    public:
    int var_der=2;
        void display()
        {
            cout<<"Base Class Called From Dreived Class: "<<var_base<<endl;
            cout<<"Derived Class Called: "<<var_der<<endl;
        }
};

int main()
{
    base obj1;
    derived obj2;
    base *pointer;
    pointer=&obj2;
    pointer->display();
    return 0;
}