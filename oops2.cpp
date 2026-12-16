#include <iostream>
#include <string>// getin
using namespace std;

//abstraction
class Shape{ //abstarct class
    virtual void draw() = 0;

};
class Circle: public Shape{
    public:
    void draw(){
        cout << "draw a circle\n";
    }
};

class Person {
public:
    string name ;
    int age ;

    Person(string name , int age){
        this -> name = name ;
        this -> age = age ;
    }
};
//inheritance
class Student : public Person {
public :
   int rollno;
   Student(string name , int age,int rollno) : Person( name , age){
        this->rollno = rollno ;
   }
    void getInfo(){
        cout << "name: " << name << endl;
        cout << "age: " << age << endl;
        cout << "roll no: " << rollno << endl;
    }
};
class Teacher {
public:
    string subject ;
    double salary ;

    
};
class Student2 {
public:
    string name ;
    int rollno ;

    
};
class Ta : public Student2 , public Teacher{//multiple inheritance

};
class Gradstudent : public Student{
public:
    string research ;
    Gradstudent(string name , int age,int rollno) : Student(name , age , rollno){}
};
//polymorphism
class Student3{
    public:
     string name;

     Student3(){
        cout << "non-parametrized" << endl;
     }

     Student3(string name){
        this ->name = name;
        cout << "parametrized" << endl;
     }

};


int main(){
    Student3 s;
    Student3 s("name");


    Gradstudent s2("anshika",20,1009);
    Student s1("rahul" , 21,1224);
    s2.research = "quantum physics";

    Ta t1 ;
    t1.name ="wmfne";
    cout << t1.name << endl;

    return 0;
}