#pragma once
#include <iostream>
#include <fstream>
#include <string>
#include <chrono>
#include <iomanip>





//Made By : Microsoft Copilot(Remake Needed)
std::string getTime() {
    auto now = std::chrono::system_clock::now();
    auto in_time_t = std::chrono::system_clock::to_time_t(now);
    std::tm buf{};
    localtime_s(&buf, &in_time_t);  // safer than localtime()

    std::stringstream ss;
    ss << std::put_time(&buf, "%H-%M-%S");
    return ss.str();
}


//Made By : Microsoft Copilot(Remake Needed)
std::string getDate() {
    auto now = std::chrono::system_clock::now();
    auto in_time_t = std::chrono::system_clock::to_time_t(now);

    std::tm buf{};
    localtime_s(&buf, &in_time_t);  // safer than localtime()

    std::stringstream ss;
    ss << std::put_time(&buf, "%Y-%m-%d");
    return ss.str();
}

//log filename with time stamp
inline std::string logfilename = getTime() + "_engine.txt";

inline std::ofstream logFile;

//call at start of program
void openlog() {
    logFile.open(logfilename, std::ios::app);
}

//call at end of program
void closelog() {
    if (logFile.is_open()) {
        logFile.close();
    }
}

//add line to queue
void print(const std::string& message) {
	std::cout << message << "\n";
}


//use if you need a guarenteed print
void printclear(const std::string& message) {
	std::cout << message << std::endl;
}

//log to file without printing
void log(const std::string& message) {
    if (logFile.is_open()) {  // Check the GLOBAL variable
        logFile << message << std::endl;
    }
    else {

		openlog();  // Try to open the log file if not already open
    }
}


//perfered for most cases
void printlog(const std::string& message) {
    print(message);
    log(message);
}


