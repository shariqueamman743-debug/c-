#include<iostream>
using namespace std;
int main()
{
	int n;
	cout<<"Enter n:"<<endl;
	cin>>n;
	int l=0,k=0;
	while(n>0)
	{
		l=n%10;
		k=k*10+l;
		n=n/10;
	}
	cout<<endl<<k;
	return 0;
}
