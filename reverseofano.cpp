#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter number = ";
    cin>>n;
    int no =0;
    while(n!=0)
    {
     int ld=n%10;
     n=n/10;
     no=no*10+ld;
    }

cout<<no;


}