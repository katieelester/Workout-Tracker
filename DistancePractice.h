//
// Created by Katie Lester on 10/11/26.
//

#ifndef M2OEP_KELESTER_DISTANCEPRACTICE_H
#define M2OEP_KELESTER_DISTANCEPRACTICE_H
#include "Practice.h"
#include <string>
#include <fstream>
using namespace std;


class DistancePractice : public Practice {
private:
    bool equipment; // if any equipment was used this will == true

public:
    DistancePractice(string d = "2026-01-01", int len = 25, bool equip = false);

    string getType() const override;
    bool getequipment() const;
    void printSummary() const override;
    void saveToFile(std::ofstream& outFile) const override;
};


#endif //M2OEP_KELESTER_DISTANCEPRACTICE_H