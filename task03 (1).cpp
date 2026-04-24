#include <iostream>
#include <fstream>
using namespace std;

class Registration {
private:
    string name;
    string email;
    ofstream file;

public:
    
    Registration() {
        file.open("signup.txt", ios::app);

        if (!file) {
            cout << "Error opening file!" << endl;
        }
    }
    void getInput() {
        cout << "Enter name: ";
        getline(cin, name);

        cout << "Enter email: ";
        getline(cin, email);
    }

    
    void saveData() {
        if (file.is_open()) {
            file << "Name: " << name << ", Email: " << email << endl;
        }
    }

    
    ~Registration() {
        if (file.is_open()) {
            file.close();
            cout << "Data saved successfully!" << endl;
        }
    }
};

int main() {
    char choice;

    do {
        Registration user;

        user.getInput();
        user.saveData();

        cout << "Add another user? (y/n): ";
        cin >> choice;
        cin.ignore(); 

    } while (choice == 'y' || choice == 'Y');

    return 0;
}