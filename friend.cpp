#include<iostream>
using namespace std;

class complex
{
    int a,b;
    public:
        friend class calculator;
        void setnum(int n1,int n2)
        {
            a=n1;
            b=n2;
        }
        void printnum()
        {
            cout<<"The Complex Number: "<< a <<" + "<< b <<" i "<<endl;
        }
};

class calculator
{
    public:
        int sumreal(complex o1,complex o2)
        {
            return(o1.a,o2.b);
        }
        int sumcomplex(complex o1,complex o2)
        {
            return (o1.b+o2.b);
        }
};

int main()
{
    complex o1,o2;
    o1.setnum(2,4);
    o1.printnum();
    o2.setnum(1,3);
    o2.printnum();
    calculator calc;
    int res=calc.sumreal(o1,o2);
    int resc=calc.sumcomplex(o1,o2);
    cout<<"The Sum = "<< res << " + " << resc << " i "<<endl;
    return 0;
}