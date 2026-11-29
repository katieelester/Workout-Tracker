//
// Created by Katie Lester on 10/11/26.
//

#include "DistancePractice.h"
#include <iostream>
#include <fstream>
using namespace std;

DistancePractice::DistancePractice(string d, int len, bool equip)
    : Practice(d, len), equipment(equip) {}


std::string DistancePractice::getType() const {
    return "Distance";
}
bool DistancePractice::getequipment() const {
    return equipment;
}

void DistancePractice::printSummary() const {
    cout << "Distance Practice ";
    Practice::printSummary();
    cout << "  Equipment used: " << (equipment ? "Yes" : "No") << "\n";
}
void DistancePractice::saveToFile(ofstream& outFile) const {
    outFile << "Distance " << date << " " << poolLength << " " << (equipment ? 1 : 0) << "\n";
}