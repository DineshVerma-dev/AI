#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main() {
    // Facts
    vector<pair<string, string>> teaches = {
        {"Manav Agarwal", "Data Structure"},
        {"Dr.Patel", "Artificial Intelligence"},
        {"Dr.Kulkarni", "DBMS"}
    };

    vector<pair<string, string>> studies = {
        {"Aryan", "Data Structure"},
        {"Rahul", "Artificial Intelligence"},
        {"Sneha", "DBMS"}
    };

    vector<string> professors = {"Manav Agarwal", "Dr.Patel", "Dr.Kulkarni"};
    vector<string> students = {"Aryan", "Rahul", "Sneha"};

    // 🔹 Who teaches Data Structure?
    cout << "Who teaches Data Structure?\n";
    for (auto t : teaches) {
        if (t.second == "Data Structure") {
            cout << t.first << endl;
        }
    }

    // 🔹 Which subject does Manav Agarwal teach?
    cout << "\nWhich subject does Manav Agarwal teach?\n";
    for (auto t : teaches) {
        if (t.first == "Manav Agarwal") {
            cout << t.second << endl;
        }
    }

    // 🔹 Which students study Data Structure?
    cout << "\nWhich students study Data Structure?\n";
    for (auto s : studies) {
        if (s.second == "Data Structure") {
            cout << s.first << endl;
        }
    }

    // 🔹 Is there a professor teaching DBMS?
    cout << "\nIs there a professor teaching DBMS?\n";
    bool found = false;
    for (auto p : professors) {
        for (auto t : teaches) {
            if (t.first == p && t.second == "DBMS") {
                found = true;
            }
        }
    }
    cout << (found ? "Yes" : "No") << endl;

    // 🔹 Are all teachers professors?
    cout << "\nAre all teachers professors?\n";
    bool allProf = true;
    for (auto t : teaches) {
        bool isProf = false;
        for (auto p : professors) {
            if (t.first == p) {
                isProf = true;
                break;
            }
        }
        if (!isProf) {
            allProf = false;
            break;
        }
    }
    cout << (allProf ? "Yes" : "No") << endl;

    return 0;
}