//
// Created by Katie Lester on 10/11/26.
//
#include "SprintPractice.h"
#include <iostream>
#include <fstream>
using namespace std;


SprintPractice::SprintPractice(string d, int len, int rest) : Practice(d, len), restSeconds(rest) {}

string SprintPractice::getType() const {
    return "Interval";
}
int SprintPractice::getRestSeconds() const {
    return restSeconds;
}

void SprintPractice::printSummary() const {
    cout << "Sprint Practice";
    Practice::printSummary();
    cout << "  Rest interval: " << restSeconds << "s between reps\n";
}
void SprintPractice::saveToFile(ofstream& outFile) const {
    outFile << "Sprint " << date << " " << poolLength << " " << restSeconds << "\n";
}