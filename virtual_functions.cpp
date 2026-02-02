#include<iostream>
using namespace std;

class base
{
    protected:
        string tittle;
        float rating;
    public:
        base(string s,float r):tittle(s),rating(r){}
        virtual void display(){}
};

class video:public base
{
    float videolength;
    public:
        video(string s,float r,float vl):base(s,r)
        {
            videolength=vl;
        }
        void display()
        {
            cout<<"Video Tittle: "<<tittle<<endl;
            cout<<"Ratings: "<<rating<<"Out of 5"<<endl;
            cout<<"Video Length"<<videolength<<endl;
        }
};

class text:public base
{
    int words;
    public:
        text(string s,float r,int t):base(s,r)
        {
            words=t;
        }
        void display()
        {
            cout<<"Text Tittle: "<<tittle<<endl;
            cout<<"Ratings: "<<rating<<"Out of 5"<<endl;
            cout<<"No of Words: "<<words<<endl;
        }
};

int main()
{
    string s="hello guys";
    float r=4.99;
    float vl=8.67;
    int t=69;
    video vd(s,r,vl);
    text tx(s,r,t);
    base*ptr[2];
    ptr[0]= &vd;
    ptr[1]= &tx;
    ptr[0]->display();
    ptr[1]->display();
    return 0;
}