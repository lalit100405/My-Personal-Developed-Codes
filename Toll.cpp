#include<iostream>
using namespace std;

class Demo
{
    public:
    char e;
    int d;
    
    Demo(char a,int type)
    {
        e = a;
        d = type;
    }
    void checkToll()
    {
        if(e == 'b'||e == 'B' )
        {
            cout<<"No Toll for Bikes! Have a safe journey."<<endl;
        }
        else if((e == 'c' || e == 'C')&&(d == 1))
        {
            cout<<"Toll = 100 RS"<<endl;
        }
        else if((e == 'c' || e == 'C')&&(d == 2))
        {
            cout<<"Toll = 150 RS"<<endl;
        }
         else if((e == 't' || e == 'T')&&(d == 1))
        {
            cout<<"Toll = 300 RS"<<endl;
        }
        else if((e == 't' || e == 'T')&&(d == 2))
        {
            cout<<"Toll = 450 RS"<<endl;
        }
        else 
        {
            cout<<"Invalid Vehicle Type"<<endl;
        }
       
    }
    
};
int main()
{
    char a = 'a';
    
    int type = 0;
    
    cout<<"Enter Vehicle Type B,C OR T"<<endl;
    cin>>a;
    
    cout<<"Enter (Trip Type  One Way => 1 AND Tow Way => 2)"<<endl;
    cin>>type;
    
    Demo obj1(a,type);
    obj1.checkToll();
    
    return 0;
}

