#include <iostream>
#include <string>
using namespace std;

// Base Class
class Staff {
protected:
    int code;
    string name;
public:
    Staff(int c, string n) : code(c), name(n) {}
    virtual void display() {
        cout << "Code: " << code << endl;
        cout << "Name: " << name << endl;
    }
};

// Teacher Class
class Teacher : public Staff {
    string subject;
    string publication;
public:
    Teacher(int c, string n, string sub, string pub) 
        : Staff(c, n), subject(sub), publication(pub) {}
    void display() {
        Staff::display();
        cout << "Subject: " << subject << endl;
        cout << "Publication: " << publication << endl;
    }
};

// Officer Class
class Officer : public Staff {
    string grade;
public:
    Officer(int c, string n, string g) 
        : Staff(c, n), grade(g) {}
    void display() {
        Staff::display();
        cout << "Grade: " << grade << endl;
    }
};

// Typist Class
class Typist : public Staff {
protected:
    float speed;
public:
    Typist(int c, string n, float s) 
        : Staff(c, n), speed(s) {}
    void display() {
        Staff::display();
        cout << "Speed: " << speed << " wpm" << endl;
    }
};

// Regular Typist
class Regular : public Typist {
public:
    Regular(int c, string n, float s) 
        : Typist(c, n, s) {}
    void display() {
        Typist::display();
        cout << "Type: Regular Typist" << endl;
    }
};

// Casual Typist
class Casual : public Typist {
    float dailyWages;
public:
    Casual(int c, string n, float s, float wages) 
        : Typist(c, n, s), dailyWages(wages) {}
    void display() {
        Typist::display();
        cout << "Type: Casual Typist" << endl;
        cout << "Daily Wages: " << dailyWages << endl;
    }
};

int main() {
    int choice;
    cout << "Select Employee Type:\n";
    cout << "1. Teacher\n2. Officer\n3. Regular Typist\n4. Casual Typist\n";
    cin >> choice;

    if (choice == 1) {
        int code;
        string name, subject, publication;
        cout << "Enter Code: "; cin >> code;
        cout << "Enter Name: "; cin.ignore(); getline(cin, name);
        cout << "Enter Subject: "; getline(cin, subject);
        cout << "Enter Publication: "; getline(cin, publication);
        Teacher t(code, name, subject, publication);
        cout << "\n--- Teacher Details ---\n";
        t.display();
    }
    else if (choice == 2) {
        int code;
        string name, grade;
        cout << "Enter Code: "; cin >> code;
        cout << "Enter Name: "; cin.ignore(); getline(cin, name);
        cout << "Enter Grade: "; getline(cin, grade);
        Officer o(code, name, grade);
        cout << "\n--- Officer Details ---\n";
        o.display();
    }
    else if (choice == 3) {
        int code;
        string name;
        float speed;
        cout << "Enter Code: "; cin >> code;
        cout << "Enter Name: "; cin.ignore(); getline(cin, name);
        cout << "Enter Speed (wpm): "; cin >> speed;
        Regular r(code, name, speed);
        cout << "\n--- Regular Typist Details ---\n";
        r.display();
    }
    else if (choice == 4) {
        int code;
        string name;
        float speed, wages;
        cout << "Enter Code: "; cin >> code;
        cout << "Enter Name: "; cin.ignore(); getline(cin, name);
        cout << "Enter Speed (wpm): "; cin >> speed;
        cout << "Enter Daily Wages: "; cin >> wages;
        Casual c(code, name, speed, wages);
        cout << "\n--- Casual Typist Details ---\n";
        c.display();
    }
    else {
        cout << "Invalid Choice!" << endl;
    }

    return 0;
}
1
