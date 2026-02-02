#include<iostream>
using namespace std;

class employee
{
    private:
        int id;
        static int count;
    public:
        void setid(void)
        {
            cout<<"enter id: "<<endl;
            cin>>id;
            count++;
        }
        void getid(void)
        {
            cout<<"the employee id is:"<<id<<"the employee number is"<<count<<endl;
        }
};

int employee::count;

int main()
{
    employee yash;
    yash.setid();
    yash.getid();

    employee jay;
    jay.setid();
    jay.getid();

    employee rohit;
    rohit.setid();
    rohit.getid();
    return 0;
}