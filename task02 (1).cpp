#include <iostream>
#include <fstream>
using namespace std;

class Diary {
private:
    ofstream file;

public:
    Diary() {
        file.open("diary.txt", ios::app);

        if (!file) {
            cout << "Error opening file!" << endl;
        }
    }

    void writeEntry() {
        string line;

        cout << "Write your diary (type 'exit' to stop):" << endl;

        while (true) {
            getline(cin, line);

            if (line == "exit") {
                break;
            }

            file << line << endl;
        }
    }

    
    ~Diary() {
        if (file.is_open()) {
            file.close();
            cout << "Diary saved successfully!" << endl;
        }
    }
};

int main() {
    Diary d;
    d.writeEntry();
    return 0;
}