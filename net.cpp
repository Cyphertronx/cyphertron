#include <iostream>
#include <string> // The string library provides the std::string class, which allows us to work with strings in C++. It provides various functions and operators for manipulating strings, such as concatenation, comparison, and searching.
#include <cstdlib> // it gives us access to the system functions, it tells cpp to open
#include "war.h" // include the header file that contains the declaration of the runcommand function
using namespace std;


string runcommand(const char* cmd){
    char buffer[128];
    string result ="";
    //open the pipe to run command
    FILE* pipe = _popen(cmd, "r"); // _popen is a function that opens a process by creating a pipe, forking, and invoking the shell. It returns a pointer to a file stream that can be used to read the output of the command.
    if (!pipe) return "Error"; // if the pipe is null, it throws a runtime error with the message "Error"
    
    //open the pipe and read the output of the command
    while (fgets(buffer, sizeof(buffer), pipe) != NULL) {
        result += buffer; // append the output to the result string
    }
    _pclose(pipe); // close the pipes
    return result;
}