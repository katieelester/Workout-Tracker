//
// Created by Katie Lester on 10/10/26.
//

#ifndef M2OEP_KELESTER_PRACTICE_H
#define M2OEP_KELESTER_PRACTICE_H
#include <string>
#include <vector>
#include "Set.h"
using namespace std;


class Practice {
protected:
    string date;
    int poolLength; //pools are typically 25 yards or 50 meters long
    vector<Set> sets;

public:
    Practice(string d = "2026-01-01", int len = 25);
    virtual ~Practice() = default;

    void addSet(const Set& set);
    int calculateTotalDistance() const;

    string getDate() const;
    int getPoolLength() const;
    const vector<Set>& getSets() const;

    virtual string getType() const = 0;
    virtual void printSummary() const;
    virtual void saveToFile(ofstream& outFile) const = 0;
};

#endif