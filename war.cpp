#include <iostream>
#include "war.h"
#include <string>
#include <cstdlib>
#include <thread>
#include <chrono>

using namespace std;

int main(){
    while(true){
        system("cls"); // Clear the screen
        
        cout << "====================================\n";
        cout << "     NEXUS SYSTEM MONITOR - LIVE    \n";
        cout << "====================================\n\n";

        // 1. Print Network Data
        string networkResult = runcommand("ping -n 1 8.8.8.8");
        cout << "[*] NETWORK STATUS:\n";
        cout << networkResult << "\n";

        // 2. Print Device Health Data
       checkDeviceHealth(); // Calls the function from devH.cpp

        // 3. Wait 2 seconds before refreshing
        cout << "\n\n[ Refreshing in 2 seconds... Press Ctrl+C to exit ]";
        this_thread::sleep_for(chrono::seconds(2));
    }
    return 0;
}