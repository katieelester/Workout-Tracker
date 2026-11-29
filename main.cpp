#include <iostream>
#include <fstream>
#include <vector>
#include <limits>
#include "SprintPractice.h"
#include "DistancePractice.h"
using namespace std;

int main() {
    cout << "Getting live weather info for Burlington, VT...\n";
    system("python3 get_weather.py");

    // finding weather data
    ifstream weatherFile("weather.txt");
    string weatherInfo = "Weather data not found.";
    if (weatherFile.is_open()) {
        getline(weatherFile, weatherInfo);
        weatherFile.close();
    }

    // displaying a welcome #formattingslay
    cout << "\n========================================\n";
    cout << "        Welcome to the Swim Tracker.    \n";
    cout << "Here is some information to help decide if you can swim outside today!   \n";
    cout << "   " << weatherInfo << "   \n";
    cout << "========================================\n";
    vector<Practice*> practiceLog;
    int choice = 0;


    cout << "------- Swim Tracker ------\n";

    while (choice != 4) {
        cout << "\n1. View Practices\n"
                  << "2. Add Sprint Practice\n"
                  << "3. Add Distance Practice\n"
                  << "4. Save & Exit\n"
                  << "Enter choice (1-4): ";
        cin >> choice;

        if (choice == 1) {
            if (practiceLog.empty()) {
                cout << "No practices yet.\n";
            } else {
                for (const auto* w : practiceLog) {
                    w->printSummary();
                }
            }
        }
        else if (choice == 2) {
            string date;
            int pool, rest, reps, dist;

            cout << "Date (YYYY-MM-DD): ";
            cin >> date;
            cout << "Pool length (25 or 50): ";
            cin >> pool;
            cout << "Rest seconds: ";
            cin >> rest;

            SprintPractice* iw = new SprintPractice(date, pool, rest);

            cout << "Reps: ";
            cin >> reps;
            cout << "Distance per rep: ";
            cin >> dist;
            iw->addSet(Set(reps, dist, "Freestyle"));

            practiceLog.push_back(iw);
            cout << "Added a sprint practice.\n";
        }
        else if (choice == 3) {
            string date;
            int pool, equip, reps, dist;

            cout << "Date (YYYY-MM-DD): ";
            cin >> date;
            cout << "Pool length (25 or 50): ";
            cin >> pool;
            cout << "Did you use equipment?\n";
            cout << "1: Yes \n";
            cout << "0: No: \n";
            cin >> equip;

            DistancePractice* dw = new DistancePractice(date, pool, equip == 1);

            cout << "Reps: ";
            cin >> reps;
            cout << "Distance per rep: ";
            cin >> dist;
            dw->addSet(Set(reps, dist, "Freestyle"));

            practiceLog.push_back(dw);
            cout << "Added a distance practice.\n";
        }
    }
    string filename = "swim_log.txt";
   //output file loop
    ofstream outFile("swim_log.txt");
    if (outFile.is_open()) {
        for (const auto* w : practiceLog) {
            w->saveToFile(outFile);
        }
        outFile.close();
    }
    for (auto w : practiceLog) {
        delete w;
    }

    cout << "Saved to swim_log.txt. Launching analytics. \n";
    string command = "Rscript analyze.R " + filename;
    int sysResult = system(command.c_str());

    if (sysResult != 0) {
        cout << "[Note] R script execution finished.\n";
    }

    cout << "Goodbye!\n";
    return 0;
}