// Operator Overloading
#include<bits/stdc++.h>
using namespace std;

class Number{

    public:
    int value;

    Number(int value){
        this -> value = value;
    }

    Number operator+(Number obj){

        // this -> represents the n1 
        // obj -> represents the n2

        Number temp(0);

        temp.value = this -> value + obj.value;

        return temp;
    }

};

int main(){

    Number n1(10);
    Number n2(20);

    Number n3 = n1 + n2; // internally act like as : n3 = n1.operator+(n2)

    cout << "Sum: " << n3.value << endl;

    return 0;
}