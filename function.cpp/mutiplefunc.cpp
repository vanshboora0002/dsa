#include<iostream>
using namespace std;
void usa(){
    cout<<"usa is country"<<endl;
    return;
}
void india(){
    cout<<"india is 1"<<endl;
    usa();
    
}
int main(){
    cout<<"you are in main"<<endl;
    india();
    return 0;
}