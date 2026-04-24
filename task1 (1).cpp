#include <iostream>
#include <fstream>
using namespace std;

class GreetingCard {
private:
    string name;
    string message;

public:
    void getInput() {
        cout << "Enter recipient name: ";
        getline(cin, name);

        cout << "Enter your message: ";
        getline(cin, message);
    }

    void writeToFile() {
        ofstream file("greeting.txt"); 

        if (file.is_open()) {
            file << "Dear " << name << ",\n";
            file << message << "\n";
            file << "Best Regards!" << endl;

            file.close();
            cout << "Greeting written to file successfully!" << endl;
        } else {
            cout << "Error opening file!" << endl;
        }
    }
};

int main() {
    GreetingCard card;

    card.getInput();      
    card.writeToFile();   

    return 0;
}