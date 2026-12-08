// COMSC 210 | Lab 40 | Yeji Kim

#include <iostream>
#include <string>
#include <vector>

using namespace std;

// represents one laboratory sample
struct Sample {
    string sampleID;
    string sampleType;
    string collectionDate;
    string status;
    double dnaConcentration;
};

int main() {

    // Store all laboratory samples in a vector
    vector<Sample> samples = {
        {"S001", "Soil", "2026-11-01", "Completed", 12.5},
        {"S002", "Soil", "2026-11-02", "Pending", 8.7},
        {"S003", "Root", "2026-11-03", "Processing", 15.2},
        {"S004", "Soil", "2026-11-04", "Completed", 22.1},
        {"S005", "Plant", "2026-11-05", "Pending", 6.4},
        {"S006", "Soil", "2026-11-06", "Processing", 18.9},
        {"S007", "Root", "2026-11-07", "Completed", 11.3},
        {"S008", "Plant", "2026-11-08", "Pending", 9.8},
        {"S009", "Soil", "2026-11-09", "Completed", 25.6},
        {"S010", "Root", "2026-11-10", "Processing", 14.7},
        {"S011", "Soil", "2026-11-11", "Pending", 7.2},
        {"S012", "Plant", "2026-11-12", "Completed", 19.4},
        {"S013", "Soil", "2026-11-13", "Processing", 13.6},
        {"S014", "Root", "2026-11-14", "Pending", 10.1},
        {"S015", "Plant", "2026-11-15", "Completed", 21.8},
        {"S016", "Soil", "2026-11-16", "Pending", 5.9},
        {"S017", "Root", "2026-11-17", "Processing", 16.3},
        {"S018", "Soil", "2026-11-18", "Completed", 24.2},
        {"S019", "Plant", "2026-11-19", "Pending", 8.1},
        {"S020", "Root", "2026-11-20", "Completed", 17.5}
    };

    return 0;
}