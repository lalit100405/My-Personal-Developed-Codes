#include<iostream>
using namespace std;

class Demo
{
    public:
    int a;
    Demo(int iUnit)
    {
        a = iUnit;
    }
    void checkBill()
    {
        if((a>0)&&(a<=100))//5 Rs per unit.
        {
            cout<<"Your Electricity Bill is:"<<a*5<<endl;
        }
        else if((a>=101)&&(a<=300))//8 Rs per unit.
        {
            cout<<"Your Electricity Bill is:"<<a*8<<endl;
        }
        else if((a>300))//12 Rs per unit.
        {
            cout<<"Your Electricity Bill is:"<<a*12<<endl;
        }
        else
        {
            cout<<"Invalid Units"<<endl;
        }
    }
    
};
int main()
{
    int iUnit = 0;
    
    cout<<"Enter Your Electricity Consumed Unit's"<<endl;
    cin>>iUnit;
    
    Demo obj1(iUnit);
    obj1.checkBill();
    
    return 0;
}

