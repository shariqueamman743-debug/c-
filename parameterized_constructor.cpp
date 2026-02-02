#include<iostream>
#include<math.h>
using namespace std;

class Point
{
    int x,y;
    public:
    friend void calc (Point o1,Point o2);
        Point(int a,int b)
        {
            x=a;
            y=b;
        }
        void print()
        {
            cout<<"The Co-ordinates are: ("<<x<<","<<y<<")"<<endl;
        }
};

void calc(Point o1,Point o2)
{
    int temp1=(o2.x-o1.x);
    int temp2=(o2.y-o1.y);
    temp1=temp1*temp1;
    temp2=temp2*temp2;
    temp1+=temp2;
    cout<<"the Distance ="<<sqrt(temp1)<<endl;
}

int main()
{
    Point o1(4,6);
    o1.print();

    Point o2(6,4);
    o2.print();
    calc(o1,o2);
    return 0;
}