#include <iostream>
#include <fstream>
using namespace std;

class BackupLogger {
public:
    void start() {
        ofstream file("backup_log.txt", ios::app);
        string msg;

        while (true) {
            cout << "Enter log (type exit to stop): ";
            getline(cin, msg);

            if (msg == "exit") break;

            file << msg << endl;
            cout << "Current file size: " << file.tellp() << " bytes" << endl;
        }

        file.close();
    }
};

int main() {
    BackupLogger b;
    b.start();
    return 0;
}