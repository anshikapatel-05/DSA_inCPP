#include <iostream>
#include <cstring> //strlen
#include <string>// getin
#include <algorithm>
using namespace std;

int main(){
    char str1[] = {'a','b','c','\0'};
    char str2[] = "collage";
    cout << str1 << endl;
    cout << strlen(str1) << endl;//null ko ignore kar dete h
    cout << str2[2] << endl;

    // char str3[100];
    // cout << "enter character : ";
    // cin.getline(str3 , 100,'$');
    // cout << "STR3 OUTPUT :" << str3 << endl;

    int len = 0;
    for(int i=0 ; i<str2[i]!= '\0';i++){
        len++ ;
    }
    cout << "length of string :" << len << endl;

    string str4 = "anshika patel";
    string str5 = "hey";
    reverse(str5.begin(),str5.end());
    cout << str5 << endl;
    string str6 = str4 + str5;//concatenation
    cout << (str4 == str5 )<< endl;//0
    cout << (str4<str5) << endl;
    cout << str6 << endl;
    cout << str4 << endl;
    str4 = "hello";
    cout << str4 << endl;

    // string str9 ;
    // cout << "enter : " << endl;
    // getline(cin,str9);
    // cout <<str9 << endl;


return 0;
}