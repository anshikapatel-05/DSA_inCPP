#include <iostream>
#include <string>// getin
using namespace std;

class Teacher {
private:
    double salary ;

public:  
    // Teacher(){
    //     cout << "I AM CONSTRUCTOR"<< endl;
    //     dept = "CS" ;
    // }
     Teacher(string name , string d){
        this->name = name ;
        dept = d ;
     }

     Teacher(Teacher &obj){//copy constructor
        this->name = obj.name ;
     }
    string name ;
    string dept;
    string subject ;
    
    void changeDept(string newdept){
        dept = newdept ;
    }

    void setSalary(double s){
        salary = s ;
    }
    double getSalary(){
        return salary;
    }
    void getInfo(){//used for parametrised constructor
        cout << name << endl ;
        cout << dept << endl ;

    }
};

class Student{
    public:
    string name;
    //double cgpa;
    double* cgpaptr;

    Student(string name ,double cgpa ){
        this->name = name ;
        cgpaptr = new double ;
        *cgpaptr = cgpa ;
    }
    // Student(Student &obj){   SHALLOW copy CONSTRUCTOR
    //     this ->name = obj.name ;
    //     this ->cgpaptr = obj.cgpaptr ; 
    // }
    Student(Student &obj){   //DEEp copy CONSTRUCTOR
        this ->name = obj.name ;
        cgpaptr = new double ;
        *cgpaptr = *obj.cgpaptr ; 
    }
    //destructor
    ~Student(){
        cout <<"hi I delete everything" << endl;
        delete cgpaptr ;
    }
    void Print(){
        cout << "name ;" << name << endl ;
        cout << "cgpa ;" << *cgpaptr << endl ;
    }
};
int main(){
    Student s1 ("Anshika",8.43);
    Student s2(s1);
    s2.Print();
    *(s2.cgpaptr)=9.3 ;

    s2.Print();
    s1.Print();

    Teacher t1("anshika","AI & DS") ;
    // t1.name = "Anshika";
    // t1.dept;// = "AI & Ds";
    t1.subject = "Python";
    t1.setSalary(150000);

    //cout << t1.name << endl ;
    cout << t1.getSalary() << endl ;
    //cout << t1.dept << endl;

    t1.getInfo();

    Teacher t2(t1);//copy constructor
    t2.getInfo();

    return 0;
}