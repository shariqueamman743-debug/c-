#include<iostream>
using namespace std;

class Bank
{
	int principal;
	int years;
	float interest_rate;
	float return_value;
	public:
		Bank(){}
		Bank(int p,int y,float r)
		{
			principal=p;
			years=y;
			interest_rate=r;
			return_value=principal;
			for(int i=0;i<y;i++)
			{
				return_value=return_value*(1+interest_rate);
			}
		}
		Bank(int p,int y,int r)
		{
			principal=p;
			years=y;
			interest_rate=float(r)/100;
			return_value=principal;
			for(int i=0;i<y;i++)
			{
				return_value=return_value*(1+interest_rate);
			}
		}
		void show()
		{
			cout<<endl<<"Principal amount was "<<principal
        	<< ". Return value after "<<years
        	<< " years is "<<return_value<<endl;
		}
};

int main()
{
	Bank bd1, bd2, bd3;
    int p, y;
    float r;
    int R;
    
    
    cout<<"Enter the value of p y and r"<<endl;
    cin>>p>>y>>r;
    bd1 = Bank(p, y, r);
    bd1.show();

    cout<<"Enter the value of p y and R"<<endl;
    cin>>p>>y>>R;
    bd2 = Bank(p, y, R);
    bd2.show();
	return 0;
}
