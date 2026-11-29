//
// Created by Katie Lester on 10/11/26.
//

#ifndef M2OEP_KELESTER_SPRINTPRACTICE_H
#define M2OEP_KELESTER_SPRINTPRACTICE_H
#include "Practice.h"
using namespace std;


class SprintPractice : public Practice {
private:
    int restSeconds;

public:
    SprintPractice(string d = "2026-01-01", int len = 25, int rest = 30);

    string getType() const override;
    int getRestSeconds() const;
    void printSummary() const override;
    void saveToFile(std::ofstream& outFile) const override;
};
#endif //M2OEP_KELESTER_SPRINTPRACTICE_H