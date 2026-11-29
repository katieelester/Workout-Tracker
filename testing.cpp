//
// Created by Katie Lester on 10/11/26.
//

#include <iostream>
#include <cassert>
#include <fstream>
#include "Set.h"
#include "SprintPractice.h"
#include "DistancePractice.h"
using namespace std;

void testSwimSet() {
    Set set(8, 50, "Fly");
    assert(set.getTotalDistance() == 400);
    cout << "Get total distance works\n";
}


//testing creating a set and calculating the distance
void testWorkoutTotals() {
    SprintPractice workout("2026-10-10", 25, 30);
    workout.addSet(Set(10, 100, "Free")); // 1000
    workout.addSet(Set(4, 50, "Stroke")); // 200
    assert(workout.calculateTotalDistance() == 1200);
    cout << "Calulate total distance function works\n";
}

//running the tests
int main() {
    cout << "Running tests\n";
    testSwimSet();
    testWorkoutTotals();
    cout << "All tests passed.\n";
    return 0;
}