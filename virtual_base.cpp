#include<iostream>
using namespace std;

class stduent
{
    protected:
        int roll;
    public:
        void set_roll(int r)
        {
            roll=r;
        }
        void show_roll()
        {
            cout<<"Your Roll Is: "<<roll<<endl;
        }
};

class test:virtual public stduent
{
    protected:
        float maths,physics;
    public:
        void set_marks(float m1,float m2)
        {
            maths=m1;
            physics=m2;
        }
        void show_marks()
        {
            cout<<"Your Marks: "<<endl;
            cout<<"Maths: "<<maths<<endl;
            cout<<"Physics: "<<physics<<endl;
        }
};

class sports:virtual public stduent
{
    protected:
        int score;
    public:
        void set_score(int sc)
        {
            score=sc;
        }
        void show_sc()
        {
            cout<<"Your Score: "<<score<<endl;
        }
};

class result:public test,public sports
{
    private:
        float result;
    public:
        void display()
        {
            show_roll();
            show_marks();
            show_sc();
            cout<<"Your Result: "<<(maths+physics+score)/3<<"%"<<endl;
        }
};

int main()
{
    result r;
    r.set_roll(9);
    r.set_marks(99,99);
    r.set_score(99);
    r.display();
    return 0;
}