#include "University.h"

University::University() : numStudents(0), numProfessors(0), numCourses(0) {
    // Initialize arrays to nullptr
    for (int i = 0; i < MAX_STUDENTS; ++i) {
        students[i] = nullptr;
    }
    for (int i = 0; i < MAX_PROFESSORS; ++i) {
        professors[i] = nullptr;
    }
}

void University::addStudent(const Student& student) {
    if (numStudents < MAX_STUDENTS) {
        students[numStudents++] = new Student(student);
    } else {
        cout << "Maximum number of students reached." << endl;
    }
}

void University::addProfessor(const Profs& prof) {
    if (numProfessors < MAX_PROFESSORS) {
        professors[numProfessors++] = new Profs(prof);
    } else {
        cout << "Maximum number of professors reached." << endl;
    }
}

void University::addCourse(const COURSE& course) {
    if (numCourses < MAX_COURSES) {
        courses[numCourses++] = course;
    } else {
        cout << "Maximum number of courses reached." << endl;
    }
}

