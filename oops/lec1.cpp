// #include<iostream>
// using namespace std;
// // creating a class 
// class Student{
//     public: 
//         //data members
//     string name;
//     int age;
//     int roll_no;
     
//     //member function 
//     void display(){
//     cout << " name " <<name <<endl;
//     cout << "age" <<age <<endl;
//     cout <<"roll_no" << roll_no <<endl;
//     }

// };

// int main(){
//     Student s1;
//     s1.name = " =  sachin";
//     s1.age =   23;
//     s1.roll_no = 334455;
//     s1. display();

//      Student s2;
//     s2.name = " =  Aakash";
//     s2.age =   46;
//     s2.roll_no =  345348 ;
//     s2. display();

// }

// #include <iostream>
// using namespace std;

// class Student {
// public:
//     Student() {
//         cout << "Constructor Called!" << endl;
//     }
//     ~Student() {
//         cout << "Destructor Called!" << endl;
//     }
// };

// int main() {
//     cout << "Main Function Start" << endl;
//     Student s1;
//     cout << "Student Object Crerated" << endl;
// }
#include <iostream>
using namespace std;

class Student {
public:
    int age = 0;   

    void display() {
        cout << "Age " << age << endl;
    }
};

int main() {
    Student s1;             

    cout << s1.age << endl; 

    s1.age = 20;            
    s1.display();          

    return 0;
}



