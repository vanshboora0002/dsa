#include<iostream>
using namespace std;

class complex {
    private :
    int real;
    int imag;

    public :
    complex(int r=0,int i=0) {
        real=r;
        imag=i;
    }

    complex operator+(complex c2){
        complex c3;
        c3.real = real + c2.real;
        c3.imag = imag + c2.imag;
        return c3;
    }
    void display(){
        cout<<"c3 ="<<real<<"+"<<imag<<"i"<<endl;
        
    }

};

int main(){
    complex c1(2,3);
    complex c2(3,5);

    complex c3 = c1 + c2;
    c3.display();
   return 0;

}