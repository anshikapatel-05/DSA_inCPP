#include <iostream>

#include <vector>
using namespace std ;

void changeA(int c){ //pass by value 
        c=20;
    }

void changeB(int *pot){//pass by reference using pointers
    *pot = 30;
}

void changeC(int &d){//pass by reference using reference (alias)
    d = 50;
}
    
int main() {

    int e = 40;
    changeC(e); //alias
    cout << "inside main fnx ,alias " << e << endl;

    int b = 40;
    changeB(&b);
    cout << "inside main fnx , pointer" << b << endl;

    int c =10;
    changeA(c);
    cout << "inside main fnx c " << c << endl;

    //array pointer
    int arr2[] = {2,4,6,8,10};
    cout <<"array " << arr2 << endl; //pointer
    cout <<  "array " <<  *arr2 << endl; //pointer = > 2
    cout << "array " <<  *(arr2+1) << endl; //pointer = > 4

    int f=10 , g=20;
    int *poi = &f ;    //no error
    poi = &g ;

    //arithmetic pointer
    int s=34;
    int* pin = &s;
    
    cout << pin << endl;
    pin++;
    cout << pin << endl; //+4 8 => se 9 ,a,b ,c === is tarah 4 increment ho gya
    pin= pin+2; // 2 int => 8bit
    cout << pin << endl;
    
    
    float **ptr2 = NULL;
    cout << ptr2 << endl;
    int a=10;
    int* ptr = &a;
//pointer to pointer
    int** ptr3 = &ptr;
    cout << ptr3 << endl;

    cout << &a << endl;
    cout << ptr << endl;
    cout << &ptr << endl;

    //dereference operator
    cout << *(&a) << endl;
     cout << *ptr << endl;
     cout << **(ptr3) << endl;

    return 0;
}