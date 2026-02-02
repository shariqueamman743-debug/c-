#include<iostream>
#include<algorithm>
using namespace std;

class c1
{
    int a;
    friend void exchange(c1 & ,c2 &);
    public:
        void setnum(int n1)
        {
            a=n1;
        }
        void printnum()
        {
            cout<<"The 1st Number: "<< a <<endl;
        }
};

class c2
{
    int b;
    friend void exchange(c1 & ,c2 &);
    public:
        void setnum(int n2)
        {
            b=n2;
        }
        void printnum()
        {
            cout<<"The 1st Number: "<< b <<endl;
        }
};

void exchange(c1 &x,c2 &y)
{
    swap(x.a,y.b);
}

int main()
{
    c1 o1;
    c2 o2;
    o1.setnum(1);
    o1.printnum();
    o2.setnum(2);
    o2.printnum();
    exchange(o1,o2);
    cout<<"Values of o1 After Exchange : "<<endl;
    o1.printnum();
    cout<<"Values of o2 After Exchange : "<<endl;
    o2.printnum();
    return 0;
}