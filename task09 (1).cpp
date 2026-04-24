#include <iostream>
#include <fstream>
#include <string>
using namespace std;

class SpellChecker {
public:
    void fixTypo() {
        ifstream inFile("draft.txt");
        string content = "", line;

        // Read full file
        while (getline(inFile, line)) {
            content += line + "\n";
        }
        inFile.close();

        // Find and replace first "teh"
        size_t pos = content.find("teh");

        if (pos != string::npos) {
            content.replace(pos, 3, "the");
            cout << "Typo corrected!" << endl;
        } else {
            cout << "No typo found!" << endl;
        }

        // Write back to file
        ofstream outFile("draft.txt");
        outFile << content;
        outFile.close();
    }
};

int main() {
    SpellChecker sc;
    sc.fixTypo();
    return 0;
}