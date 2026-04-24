#include <iostream>
#include <fstream>
using namespace std;

class BlogReader {
public:
    void readMiddle() {
        ifstream file("article.txt");

        if (!file) {
            cout << "Error opening file!" << endl;
            return;
        }

        file.seekg(0, ios::end);
        int size = file.tellg();

        
        file.seekg(size / 2, ios::beg);

        string line;
        cout << "\n--- Middle Preview ---\n";

        for (int i = 0; i < 10 && getline(file, line); i++) {
            cout << line << endl;
        }

        file.close();
    }
};

int main() {
    BlogReader br;
    br.readMiddle();
    return 0;
}