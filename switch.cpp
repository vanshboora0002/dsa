#include<iostream>
using namespace std;
int main(){
    int a;
    cout<<"enter 1st no. : ";
    cin>>a;
    int b;
     cout<<"enter 2st no. : ";
    cin>>b;
    char ch;
    cout<<"enter operation : ";
    cin>>ch;

    switch(ch){

    
    case '+' :
        {
              cout<<a+b;
              break;
        }  
        case '-' :
        {
              cout<<a-b;
              break;
        }  
        case '*' :
        {
              cout<<a*b;
              break;
        }  
        case '/' :
        {
              cout<<a/b;
              break;
        }  
        default :
        {
            cout<<"invalid operator";
        }

    }
    return 0;
}

