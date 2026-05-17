#include <bits/stdc++.h>
using namespace std;

class Student {
    public:
        int rollnum;
        string name;
        void getData() {
            cout << "Enter the roll number: " << endl;
            cin >> rollnum;
            cout << "Enter the name: " << endl;
            cin.ignore(); // To clear the buffer before taking string input
            getline(cin, name);
        }
        void display() {
            cout << "Student Name: " << name << endl;
            cout << "Roll Number: " << rollnum << endl;
        }
};

class Test : public virtual Student {
    public:
        int sub1, sub2;
        void getData() {
            Student::getData();
            cout << "Enter the marks in Subject-1: " << endl;
            cin >> sub1;
            cout << "Enter the marks in Subject-2: " << endl;
            cin >> sub2;
        }
        void putData() {
            cout << "Test Total is: " << sub1 + sub2 << endl;
        }
};

class Sports : public virtual Student {
    public:
        int sports;
        void getData() {
            cout << "Enter Sports Weightage: " << endl;
            cin >> sports;
        }
        void putData() {
            cout << "Sports Weightage is: " << sports << endl;
        }
};

class Result : public Test, public Sports {
    public:
        int total = 0;
        void getData() {
            Test::getData();
            Sports::getData();
        }
        void display_Result() {
            Student::display();
            Test::putData();
            Sports::putData();
            cout << "Total marks: " << sub1 + sub2 + sports << endl;
        }
};

int main() {
    Result r;
    r.getData();
    r.display_Result();
    return 0;
}

