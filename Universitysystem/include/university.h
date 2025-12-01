#ifndef UNIVERSITY_H
#define UNIVERSITY_H

#include "student.h"
#include "Profs.h"
#include "course.h"

 const int MAX_STUDENTS = 100;
 const int MAX_PROFESSORS = 50;
 const int MAX_COURSES = 20;

class University {
private:
    Student* students[MAX_STUDENTS]; // relation between university and student class "association"
    Profs* professors[MAX_PROFESSORS];// relation between university and profs class "association"
    COURSE courses[MAX_COURSES];// relation between university and course class "association"
    int numStudents;
    int numProfessors;
    int numCourses;

public:
    University();

    void addStudent(const Student& student);
    void addProfessor(const Profs& prof);
    void addCourse(const COURSE& course);

    void enrollStudentInCourse(int studentId, int courseId);
    void assignProfessorToCourse(int profId, int courseId);
};


#endif // UNIVERSITY_H
