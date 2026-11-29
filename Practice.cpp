//
// Created by Katie Lester on 10/10/26.
//

#include "Practice.h"
#include <iostream>
#include <numeric>
using namespace std;


Practice::Practice(string d, int len) : date(d), poolLength(len) {}

void Practice::addSet(const Set& set) {
    sets.push_back(set);
}
int Practice::calculateTotalDistance() const {
    return accumulate(sets.begin(), sets.end(), 0, [](int sum, const Set& s) {
        return sum + s.getTotalDistance();
    });
}
string Practice::getDate() const {
    return date;
}
int Practice::getPoolLength() const {
    return poolLength;
}
const vector<Set>& Practice::getSets() const {
     return sets;
}

void Practice::printSummary() const {
    cout << "Date: " << date << " | Pool length: " << poolLength
              << "m/yd | Total Dist: " << calculateTotalDistance() << "m/yd\n";
}