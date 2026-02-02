#include<iostream>
#include<cmath>
using namespace std;

class simplecalc
{
    int a,b;
    public:
        void get_Data()
        {
            cout<<"Enter The Value of a"<<endl;
            cin>>a;   
            cout<<"Enter The Value of b"<<endl;
            cin>>b;
        }
        void simpcalc()
        {
            cout<<"a+b= "<<a+b<<endl;
            cout<<"a-b= "<<a-b<<endl;
            cout<<"a*b= "<<a*b<<endl;
            cout<<"a/b= "<<a/b<<endl;
        }
};

class scientificcalc
{
    int a,b;
    public:
        void get_Data()
        {
            cout<<"Enter The Value of a"<<endl;
            cin>>a;   
            cout<<"Enter The Value of b"<<endl;
            cin>>b;
        }
        void sciecalc()
        {
            cout<<"cos(a)= "<<cos(a)<<endl;
            cout<<"cos(b)= "<<cos(b)<<endl;
            cout<<"sin(a)= "<<sin(a)<<endl;
            cout<<"sin(b)= "<<sin(b)<<endl;
        }
};

class hybridclac:public simplecalc,public scientificcalc
{
    public:
        void display()
        {
            simplecalc::get_Data();
            scientificcalc::get_Data();
            simpcalc();
            sciecalc();
        }
};

int main()
{
    hybridclac c;
    c.display();
    return 0;
}