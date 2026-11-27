
// Polymorphism

// Method Overriding


#include<bits/stdc++.h>
using namespace std;

class Animal{

    public:
    virtual void sound(){
        cout <<"Animal Barks"<< endl;
    }

};

class Dog : public Animal{

    public:
     void sound() override{
        cout <<"Dog barks"<< endl;
    }

};

int main(){

    Animal* a = new Dog();

    a->sound();

}



// #include<bits/stdc++.h>
// using namespace std;

// class Animal{

//     public:
//     void sound(){
//         cout <<"Animal sound"<< endl;
//     }

// };

// class Dog : public Animal{

//     public:
//     void sound(){
//         cout <<"Dog Sound" << endl;
//     }

// };

// int main(){

//     //case 1
//     Animal* a = new Animal();
//     a->sound();

//     //case 2
//     Dog* d = new Dog();
//     d->sound();

//     //case 3
//     Animal* a2 = new Dog();
//     a2 -> sound();

//     //case 4
//     // Dog* d2 = new Animal();
//     // d2 -> sound();

// }
















// Operator Overloading
// #include<bits/stdc++.h>
// using namespace std;

// class Number{

//     public:
//     int value;

//     Number(int value){
//         this -> value = value;
//     }

//     Number operator+(Number obj){

//         // this -> represents the n1 
//         // obj -> represents the n2

//         Number temp(0);

//         temp.value = this -> value + obj.value;

//         return temp;
//     }

// };

// int main(){

//     Number n1(10);
//     Number n2(20);

//     Number n3 = n1 + n2; // internally act like as : n3 = n1.operator+(n2)

//     cout << "Sum: " << n3.value << endl;

//     return 0;
// }