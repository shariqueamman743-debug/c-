#include<iostream.
uisng namespace std;

class vetor
{
    public:
    int size;
    int *arr;
    vector(int m)
    {
        int size=m;
        arr=new int[size];
    }
    int dot(vector &v)
    {
        int d=0;
        for(int i=0;i<size;i++)
        {
            d+=this->arr[i]*arr[i];
        }
        return d;
    }
};

int main()
{
    vector v1(3);
    v1.arr[0]=2;
    v1.arr[1]=4;
    v1.arr[2]=6;
    vector v2(3);
    v2.arr[0]=1;
    v2.arr[1]=3;
    v2.arr[2]=5;
    int a=v1.dot
}