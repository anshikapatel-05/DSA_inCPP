#include <iostream> //preprocessor directive ise include karenge tab compiler ko pata chalega cout ka logic kya h
using namespace std; //std baali namespace ka cout hum use karne wale h    

// this is the starting point of execution
int main() {
    //int age = 5;  
    char grade = 'a';
    float PI = 3.14;

    bool isSafe = false;
    double price = 100.99;
    int value = grade;
    int newprice = (int)price;
    int age;

    // cout << "Enter the age: ";
    // cin >> age;
    // cout<< "your age is :"<< age << endl;

    int a = 70 , b = 10;
    int sum = a+b ;
    cout << sum << endl;
    cout << "substraction is = "<< (a-b) << endl;
    cout << "multiply is = "<< (a*b) << endl;
    cout << "modulo is = "<< (a%b) << endl;
    cout << (5/(double)3) << endl;
    //int ans = (5/(double)3);
    //cout<< ans<< endl; isme output integer m hi aayega
    cout << (3>=5)<< endl;
    cout << !(3>=5)<< endl;


    int c , d;
    cout<< "enter a no. c ="  << endl;
    cin>> c;
    cout<< "enter a no. d =" << endl;
    cin>> d;
    
    cout << "sum = "<< (c+d) << endl;


    return 0;


}

