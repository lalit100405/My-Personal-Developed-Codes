#include<iostream>
using namespace std;

class Demo
{
    public:
    int no;
    char ch;
    int code1;
    
    Demo(int x,char sh)
    {
        no = x;
        ch = sh;
    }
    void checkAgent()
    {
       code1 = 100405;
       if((no == code1)&&(ch == 'a'||ch == 'A'))
       {
           cout<<"Access Granted! Welcome Top Secret Agent."<<endl;
       }
       else if((no == code1)&&(ch == 'b'||ch == 'B'))
       {
           cout<<"Limited Access! Only Basic Files Unlocked."<<endl;
       }
       else if((no == code1)&&(ch == 'c'||ch == 'C'))
       {
           cout<<" Only Basic Files Unlocked."<<endl;
       }
       else if((no != code1)&&(ch == 'a'||ch == 'A')||(ch == 'b'||ch == 'B')||(ch == 'c'||ch == 'C'))
       {
           cout<<"INTRUDER ALERT! Alarm Activated!"<<endl;
       }
       else
       {
           cout<<"Enter Character Or Pin Kindly"<<endl;
       }
       
       
    }
    
};
int main()
{
    int code = 0;
    char op = 's';
    
    
    cout<<"Enter Your Seceret Code"<<endl;
    cin>>code;
    
    cout<<"Enter Your Level"<<endl;
    cin>>op;
    
    Demo obj1(code,op);
    obj1.checkAgent();
    
    
    return 0;
}



































