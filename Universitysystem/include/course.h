#ifndef COURSE_H
#define COURSE_H

#include<iostream>
#include<string>
#include "student.h"
#include "Profs.h" // Include the profs header file because the relation between it and course class

using namespace std;

class COURSE {
private:
    int Id;
    string Name;
    int Credithours;
    static const int MAX_STUDENTS = 100; // static and const because we will not change this value
    Student* enrolledStudents[MAX_STUDENTS]; // the link between student and course , we can't implement inheritance because of the difference in the type
    int numEnrolledStudents = 0;

public:
    void setname(string name);
    void setid(int id);
    void setcredithours(int credit);
    string getname() const;
    int getid() const;
    int getcredithours() const;
    COURSE();
    COURSE(int id, string name, int credit);

    void enrollStudent(Student* student);
    void displayEnrolledStudents() const;
};

#endif // COURSE_H
