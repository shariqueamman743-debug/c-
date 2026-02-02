#include<iostream>
using namespace std;

class complex
{
    int real;int imaginary;
    public:
        void set_data(int r,int i)
        {
            real=r;
            imaginary=i;
        }
        void get_data()
        {
            cout<<real<<"+"<<imaginary<<"i"<<endl;
        }
}; 

int main()
{
    complex *c=new complex[3];
    (*c).set_data(2,3);
    (*(c+1)).set_data(5,6);
    (*(c+1)).get_data();
    (*c).get_data();
    (c+2)->set_data(8,9);
    (c+2)->get_data();
    return 0;
}