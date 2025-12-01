#include "person.h"

Person::Person() {}

Person::Person(string name, string add, int id, int num, int age) :
    full_name(name), address(add), ID(id), phoneNum(num), age(age) {}

Person::~Person() {}

void Person::setFullName(string name) {
    full_name = name;
}

string Person::getFullName() const {
    return full_name;
}

void Person::setID(int id) {
    ID = id;
}

int Person::getID() const {
    return ID;
}

void Person::setPhoneNum(int num) {
    phoneNum = num;
}

int Person::getPhoneNum() const {
    return phoneNum;
}

void Person::setAge(int x) {
    age = x;
}

int Person::getAge() const {
    return age;
}

void Person::setAddress(string add) {
    address = add;
}

string Person::getAddress() const {
    return address;
}

void Person::display() const {
    cout << "-----------------------------------\n";
    cout << "Hi " << full_name << endl;
    cout << "Your ID is " << ID << endl;
    cout << "You live in " << address << endl;
    cout << "You are " << age << " years old" << endl;
    cout << "We can call you on " << phoneNum << endl;
    cout << "-----------------------------------\n";
}
