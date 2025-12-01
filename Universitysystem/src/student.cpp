#include "student.h"

Student::Student(string n, string add, int id, int num, int age, int lvl, int sId, char gen) : // constructor initialization list
    Person(n, add, id, num, age), name(n), level(lvl), studentId(sId), gender(gen) {}

Student::~Student() {}

//implementation of methods
void Student::setLevel(int lvl) {
    level = lvl;
}

int Student::getLevel() const {
    return level;
}

void Student::setId(int sId) {
    studentId = sId;
}

int Student::getId() const {
    return studentId;
}

void Student::setGender(char gen) {
    gender = gen;
}

char Student::getGender() const {
    return gender;
}

void Student::setName(string s) {
    name = s;
}

string Student::getName() const {
    return name;
}
