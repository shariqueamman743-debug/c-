#include<iostream>
#include<string>
#include<fstream>
using namespace std;

int main()
{
    string s;
    /*ofstream hout("sample.txt");
    hout<<s;
    return 0;*/
    ifstream n("sample.txt");
    getline(n,s);
    cout<<s;
    return 0;
}