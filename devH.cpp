#include <iostream>
#include <string>
#include "war.h"

using namespace std;

// Helper function to clean up the messy Windows output
string cleanOutput(string raw) {
    // 1. Remove \r (carriage returns) which mess up formatting
    size_t pos = raw.find("\r");
    while (pos != string::npos) {
        raw.erase(pos, 1);
        pos = raw.find("\r");
    }
    
    // 2. Find the equals sign and grab everything AFTER it
    size_t eqPos = raw.find("=");
    if (eqPos != string::npos) {
        raw = raw.substr(eqPos + 1); 
    }

    // 3. Find the first actual number in the string
    size_t numStart = raw.find_first_of("0123456789");
    if (numStart != string::npos) {
        raw = raw.substr(numStart);
    }

    // 4. Find the first space or newline AFTER the numbers, and cut it off
    size_t numEnd = raw.find_first_not_of("0123456789");
    if (numEnd != string::npos) {
        raw = raw.substr(0, numEnd);
    }
    
    return raw;
}

void checkDeviceHealth(){
    // Call the commands with the /value flag
    string cpuResult = runcommand("wmic cpu get loadpercentage /value");
    string memoryResult = runcommand("wmic OS get FreePhysicalMemory /value");

    // Clean the output
    string cleanCPU = cleanOutput(cpuResult);
    string cleanMem = cleanOutput(memoryResult);

    // Print it beautifully
    cout << "[*] DEVICE HEALTH:\n";
    cout << "    CPU Load: " << cleanCPU << "%" << endl;
    cout << "    Free RAM: " << cleanMem << " KB" << endl;
}