#ifndef WAR_H
#define WAR_H
#include <string> // The string library provides the std::string class, which allows us to work with strings in C++. It provides various functions and operators for manipulating strings, such as concatenation, comparison, and searching.

using namespace std;

// Declare the network monitoring functions
string runcommand(const char* cmd);
//Declare the system health monitoring functions
void checkDeviceHealth();
#endif // WAR_H