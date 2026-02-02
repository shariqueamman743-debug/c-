/*
Example of Template
#include<iostream>
using namespace std;

template<class t>

class vector
{
    public:
        t*arr;
        int size;
        vector(int m)
        {
            size=m;
            arr=new t[size];
        }
        t dotproduct(vector &v)
        {
            t d=0;
            for(int i=0;i<size;i++)
            {
                d+=this->arr[i]*v.arr[i];
            }
            return d;
        }
};

int main()
{
    vector<float>v1(3);
    v1.arr[0]=2.3;
    v1.arr[1]=6.9;
    v1.arr[2]=9.6;
    vector<float>v2(3);
    v2.arr[0]=3.2;
    v2.arr[1]=9.6;
    v2.arr[2]=6.9;
    float n=v1.dotproduct(v2);
    cout<<n;
    return 0;
}*/

//Example of Multiple Template with Default Parameter
/*#include<iostream>
using namespace std;

template<class T1=char,class T2=int,class T3=float>
class jjk
{
    T1 a;
    T2 b;
    T3 c;
    public:
        jjk(T1 x,T2 y,T3 z)
        {
            a=x;
            b=y;
            c=z;
        }
        void display()
        {
            cout<<a<<endl;
            cout<<b<<endl;
            cout<<c<<endl;
        }
};

int main()
{
    jjk<>h('a',5,8.9);
    h.display();
    jjk<int,float,int>m(2,3.14,5);
    cout<<endl;
    m.display();
    return 0;
}*/

#include<iostream>
using namespace std;

template<class T1,class T2>
float funcAverage(T1 a,T2 b)
{
    float avg=(a+b)/2.0;
    return avg;
}

int main()
{
    float a=funcAverage(5,2);
    cout<<a;
    return 0;
}
