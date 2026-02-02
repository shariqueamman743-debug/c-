#include <iostream>
#include <string>
using namespace std;

// Base class
class staff {
protected:
    int code;
    string name;
public:
    staff(int c = 0, string n = "") : code(c), name(n) {}
    void getData() {
        cout << "Enter staff code: ";
        cin >> code;
        cin.ignore();
        cout << "Enter staff name: ";
        getline(cin, name);
    }
    void display() {
        cout << "Code: " << code << ", Name: " << name << endl;
    }
};

// New education class
class education {
protected:
    string generalEdu;
    string profEdu;
public:
    education(string g = "", string p = "") : generalEdu(g), profEdu(p) {}
    void getEduData() {
        cout << "Enter general education: ";
        getline(cin, generalEdu);
        cout << "Enter professional qualification: ";
        getline(cin, profEdu);
    }
    void displayEdu() {
        cout << "General Education: " << generalEdu
             << ", Professional Qualification: " << profEdu << endl;
    }
};

// Teacher class
class teacher : public staff, public education {
    string subject;
    string publication;
public:
    teacher() {}
    void getData() {
        staff::getData();
        education::getEduData();
        cout << "Enter subject: ";
        getline(cin, subject);
        cout << "Enter publication: ";
        getline(cin, publication);
    }
    void display() {
        staff::display();
        education::displayEdu();
        cout << "Subject: " << subject << ", Publication: " << publication << endl;
    }
};

// Officer class
class officer : public staff, public education {
    string grade;
public:
    officer() {}
    void getData() {
        staff::getData();
        education::getEduData();
        cout << "Enter grade: ";
        getline(cin, grade);
    }
    void display() {
        staff::display();
        education::displayEdu();
        cout << "Grade: " << grade << endl;
    }
};

// Typist base class
class typist : public staff {
protected:
    float speed;
public:
    typist() {}
    void getData() {
        staff::getData();
        cout << "Enter typing speed (wpm): ";
        cin >> speed;
        cin.ignore();
    }
    void display() {
        staff::display();
        cout << "Typing Speed: " << speed << " wpm" << endl;
    }
};

// Regular typist
class regular : public typist {
    float salary;
public:
    regular() {}
    void getData() {
        typist::getData();
        cout << "Enter monthly salary: ";
        cin >> salary;
        cin.ignore();
    }
    void display() {
        typist::display();
        cout << "Salary: " << salary << endl;
    }
};

// Casual typist
class casual : public typist {
    float dailyWages;
public:
    casual() {}
    void getData() {
        typist::getData();
        cout << "Enter daily wages: ";
        cin >> dailyWages;
        cin.ignore();
    }
    void display() {
        typist::display();
        cout << "Daily Wages: " << dailyWages << endl;
    }
};

int main() {
    teacher t;
    officer o;
    regular r;
    casual c;

    cout << "\nEnter Teacher's Information:\n";
    t.getData();

    cout << "\nEnter Officer's Information:\n";
    o.getData();

    cout << "\nEnter Regular Typist's Information:\n";
    r.getData();

    cout << "\nEnter Casual Typist's Information:\n";
    c.getData();

    cout << "\n===== Displaying Information =====\n";
    cout << "\nTeacher:\n"; t.display();
    cout << "\nOfficer:\n"; o.display();
    cout << "\nRegular Typist:\n"; r.display();
    cout << "\nCasual Typist:\n"; c.display();

    return 0;
}

