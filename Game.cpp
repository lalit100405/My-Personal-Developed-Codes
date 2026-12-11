#include<iostream>
using namespace std;

class Demo
{
    public:
    char ans1;
    char ans2;
    char ans3;
    int score;
    
    Demo(char ch1,char ch2,char ch3)
    {
        ans1 = ch1;
        ans2 = ch2;
        ans3 = ch3;
    }
   void checkScore()
    {
        score = 0;
        
        if((ans1 == 'b')||(ans1 == 'B'))
        {
            score = score+10;
        }
        else
        {
            score = score;
        }
        
        if((ans2 == 'c')||(ans2 == 'C'))
        {
            score = score+10;
        }
        else
        {
            score = score;
        }
        
        if((ans3 == 'a')||(ans3 == 'A'))
        {
            score = score+10;
        }
        else
        {
            score = score;
        }
        
        if(score == 30)
        {
            cout<<"Winner! You are a Genius!"<<endl;
        }
        else
        {
            cout<<"Your Final Score IS:"<<score<<endl;
            cout<<"Good Try! Keep Practicing."<<endl;
            
        }
        
        
    }
    
};
    

int main()
{
    char out1 = 'a';
    char out2 = 'b';
    char out3 = 'c';
    
    cout<<"Who invented C++? ( A) Dennis Ritchie   B) Bjarne Stroustrup   C) James Gosling )"<<endl;
    cin>>out1;
    
    cout<<"Which data type is used to store whole numbers? ( A) float   B) char   C) int )"<<endl;
    cin>>out2;
    
    cout<<"Which operator checks if both conditions are true? ( A) &&   B) ||   C) != )"<<endl;
    cin>>out3;
    
    Demo obj1(out1,out2,out3);
    obj1.checkScore();
    
    
    
    
    
    return 0;
}