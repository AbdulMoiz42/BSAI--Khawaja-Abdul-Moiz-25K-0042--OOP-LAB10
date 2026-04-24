#include <iostream>
#include <fstream>
using namespace std;

struct Student {
    char name[50];
    int id;
    float gpa;
};

class StudentManager {
public:
    void writeData() {
        ofstream file("students.dat", ios::binary);

        if (!file) {
            cout << "Error opening file for writing!" << endl;
            return;
        }

        int n;
        cout << "Enter number of students: ";
        cin >> n;

        Student s;

        for (int i = 0; i < n; i++) {
            cout << "\nStudent " << i + 1 << endl;

            cout << "Enter name: ";
            cin.ignore();
            cin.getline(s.name, 50);

            cout << "Enter ID: ";
            cin >> s.id;

            cout << "Enter GPA: ";
            cin >> s.gpa;

            file.write((char*)&s, sizeof(s)); 
        }

        file.close();
    }

    void readData() {
        ifstream file("students.dat", ios::binary);

        if (!file) {
            cout << "Error opening file for reading!" << endl;
            return;
        }

        Student s;

        cout << "\nStored Student Records:\n";

        while (file.read((char*)&s, sizeof(s))) {
            cout << "Name: " << s.name
                 << ", ID: " << s.id
                 << ", GPA: " << s.gpa << endl;
        }

        file.close();
    }
};

int main() {
    StudentManager sm;

    sm.writeData();
    sm.readData();

    return 0;
}