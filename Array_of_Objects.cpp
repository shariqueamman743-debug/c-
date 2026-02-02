#include<iostream>
using namespace std;

class ShopItem
{
    int Id;
    float price;
    public:
        void SetData(int r,float f)
        {
            Id=r;
            price=f;
        }
        void GetData()
        {
            cout<<"Id of Item : "<<Id<<endl;
            cout<<"Price of Item: "<<price<<endl;

        }
};

int main()
{
    ShopItem *ptr=new ShopItem[3];
    ShopItem *ptrtemp=ptr;
    int q;
    float p;
    for(int i=0;i<3;i++)
    {
        cout<<"Enter Id And Price Of Item: "<<endl;
        cin>>p>>q;
        ptrtemp->SetData(p,q);
        ptrtemp++;
    }
    for(int i=0;i<3;i++)
    {
        ptr->GetData();
        ptr++;
    }
    return 0;
}