#include <iostream>
#include "person.h"
#include "student.h"
#include "course.h"
#include "Profs.h"
#include "University.h"
using namespace std;
int main() {
 
    Student students[5] = {   // Create students with informations about them
        {"Ahmed sami", "Sadat City", 1001, 1234567890, 20, 2, 101, 'M'},
        {"Mohamed Aziz", "Menouf", 1002, 987654321, 21, 3, 102, 'M'},
        {"Abdulrahman Sharaf", "Shebein", 1003, 555555555, 22, 2, 103, 'M'},
        {"Ahmed Fathi", "Ciro", 1004, 666666666, 23, 4, 104, 'M'},
        {"Michael Davis", "Cairo", 1005, 777777777, 24, 3, 105, 'M'}
    };


    COURSE courses[3] = {    // Create courses that our university provide "example"
        {101, "Computer Science", 3},
        {102, "Mathematics", 4},
        {103, "Physics", 3}
    };

 
    for (int i = 0; i < 5; ++i) {   // Enroll students in courses
        courses[i % 3].enrollStudent(&students[i]);
    }

 
    for (int i = 0; i < 5; ++i) {  // Display information about students
        cout << "Student Information:\n";
        cout << "Name: " << students[i].getName() << endl;
        cout << "Age: " << students[i].getAge() << endl;
        cout << "Gender: " << students[i].getGender() << endl;
        cout << "Level: " << students[i].getLevel() << endl;
        cout << "ID: " << students[i].getId() << endl;
        cout << "Address: " << students[i].getAddress() << endl;
        cout << "Phone Number: " << students[i].getPhoneNum() << endl;
        cout << "======================================"<<endl;
    }

   
    for (int i = 0; i < 3; ++i) { // Display information about courses
        cout << "Course Information:\n";
        cout << "Course Name: " << courses[i].getname() << endl;
        cout << "Course ID: " << courses[i].getid() << endl;
        cout << "Credit Hours: " << courses[i].getcredithours() << endl;
        cout << "Enrolled Students:\n";
        courses[i].displayEnrolledStudents();
        cout <<"========================================"<<endl;
    }


    Profs professors[3] = {     // Create professors
        {2001, "Dr. Tarek", 50000, 45, "Computer Science"},
        {2002, "Dr. Sara", 55000, 50, "Mathematics"},
        {2003, "Dr. Ahmed", 60000, 55, "Physics"}
    };

    
    for (int i = 0; i < 3; ++i) { // Display information about professors
        professors[i].displayInfo();
    }


    return 0;
}
