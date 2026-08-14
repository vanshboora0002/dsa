#include<iostream>        //using other than mathematic operatipn
using namespace std;
int main(){
int n;
cout<<"enter total no,s of trm = ";
    cin>>n;
   int a=1;
    for(int i=1;i<=n;i++)
    {
       cout<<a<<" ";
       a=a*2;
    }
}