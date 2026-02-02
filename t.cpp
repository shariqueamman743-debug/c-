#include<iostream>
using namespace std;

class c2; // Forward declaration of class c2

class c1
{
    int a;
    friend void exchange(c1 &, c2 &); // Declare exchange as a friend
public:
    void setnum(int n1)
    {
        a = n1;
    }
    void printnum(void)
    {
        cout << "The 1st Number: " << a << endl;
    }
};

class c2
{
    int b;
    friend void exchange(c1 &, c2 &); // Declare exchange as a friend
public:
    void setnum(int n2)
    {
        b = n2;
    }
    void printnum(void)
    {
        cout << "The 2nd Number: " << b << endl; // Corrected output message
    }
};

void exchange(c1 &x, c2 &y)
{
    int sw = x.a;
    x.a = y.b;
    y.b = sw;
}

int main()
{
    c1 o1;
    c2 o2;
    o1.setnum(1);
    o1.printnum();
    o2.setnum(2);
    o2.printnum();
    exchange(o1, o2);
    cout << "Values of o1 After Exchange: " << endl;
    o1.printnum();
    cout << "Values of o2 After Exchange: " << endl; // Corrected output message
    o2.printnum();
    return 0;
}

