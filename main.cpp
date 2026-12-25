// Muhammad Muaz
// Roll No. 22
// Registration No. 2026-uam-5622
// BS Data Science (1st Semester)
// CS-303 Programming Fundamentals
// Lab 10 - Task 1: Find Farmers from a District

#include <iostream>
#include <string>
using namespace std;

struct Farmer {
    int id;
    string name;
    string district;
    double landAcres;
};

Farmer farmers[] = {
    {1, "Ali Raza", "Multan", 12.5},
    {2, "Ahmed Khan", "Lahore", 8.0},
    {3, "Usman Tariq", "Multan", 20.0},
    {4, "Bilal Hussain", "Faisalabad", 5.5},
    {5, "Hassan Javed", "Multan", 15.0}
};
int totalFarmers = 5;

int main() {
    string district;
    cout << "Enter district name: ";
    cin >> district;

    cout << "Farmers from " << district << ":" << endl;
    bool found = false;
    for (int i = 0; i < totalFarmers; i++) {
        if (farmers[i].district == district) {
            cout << farmers[i].id << " - " << farmers[i].name
                 << " (" << farmers[i].landAcres << " acres)" << endl;
            found = true;
        }
    }
    if (!found) {
        cout << "No farmer found from this district." << endl;
    }
    return 0;
}
