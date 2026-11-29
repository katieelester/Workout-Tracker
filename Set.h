//
// Created by Katie Lester on 10/10/26.
//

#ifndef SET_H
#define SET_H

#include <string>


class Set {
private:
    //how many times
    int reps;
    //how much each time
    int distancePerRep;
    //what stroke
    std::string stroke;

public:
    Set(int r = 0, int dist = 0, std::string s = "Freestyle");

    int getTotalDistance() const;
    int getReps() const;
    int getDistancePerRep() const;
    std::string getStroke() const;
};

#endif