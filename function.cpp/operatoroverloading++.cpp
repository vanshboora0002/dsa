#include<iostream>
using namespace std;

class utinary {
private:
    int val;

public:
    utinary(int v = 0){
        val = v;
    }

    // Postfix ++
    utinary operator++(int){
       // store old value
        val++;                // increment current object
        return val;          // return old value
    }

    void display(){
        cout << val;
    }
};

int main(){
    utinary v(5);
    v++;          // postfix increment
    v.display();  // Output: 6
    return 0;
}