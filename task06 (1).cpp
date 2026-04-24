#include <iostream>
#include <fstream>
#include <cctype>
using namespace std;

class SignalScanner {
public:
    void countSignals() {
        ifstream file("secret.txt");

        if (!file) {
            cout << "Error opening file!" << endl;
            return;
        }

        char ch;
        int count = 0;

        while (file.get(ch)) {
            if (isupper(ch)) {
                count++;
            }
        }

        file.close();

        cout << "Uppercase signals count: " << count << endl;
    }
};

int main() {
    SignalScanner scanner;
    scanner.countSignals();
    return 0;
}