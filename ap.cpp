#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<"enter total no,s = ";
    cin>>n;
    for(int i=4;i<=(3*n+1);i+=3)
    {
        cout<<i<<endl;
    }
    return 0;
}