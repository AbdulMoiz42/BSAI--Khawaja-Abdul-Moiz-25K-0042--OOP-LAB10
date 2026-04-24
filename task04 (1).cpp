#include <iostream>
#include <fstream>
#include <ctime>
using namespace std;

class SystemLogger {
public:
    void logStartup() {
        ofstream file("system_log.txt", ios::app);

        if (!file) {
            cout << "Error opening file!" << endl;
            return;
        }

        
        time_t now = time(0);
        char* dt = ctime(&now);

        file << "System started at: " << dt;
        file.close();

        cout << "Startup logged successfully!" << endl;
    }
};

int main() {
    SystemLogger logger;
    logger.logStartup();
    return 0;
}