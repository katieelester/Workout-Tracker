//
// Created by Katie Lester on 10/10/26.
//

#include "Set.h"
#include <fstream>

Set::Set(int r, int dist, std::string s)
    : reps(r), distancePerRep(dist), stroke(s) {}

int Set::getTotalDistance() const {
    return reps * distancePerRep;
}

int Set::getReps() const {
     return reps;
}
int Set::getDistancePerRep() const {
     return distancePerRep;
}
std::string Set::getStroke() const {
     return stroke;
}
