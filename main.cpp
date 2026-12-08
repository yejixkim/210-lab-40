// COMSC 210 | Lab 40 | Yeji Kim

#include <iostream>
#include <string>
#include <vector>
#include <iomanip>

using namespace std;

// represents one laboratory sample
struct Sample {
    string sampleID;
    string sampleType;
    string collectionDate;
    string status;
    double dnaConcentration;
};


// display all samples stored in the vector
void displaySamples(const vector<Sample>& samples) {

    cout << "\n========================== All Laboratory Samples ==========================\n";

    cout << left
         << setw(12) << "Sample ID"
         << setw(10) << "Type"
         << setw(15) << "Date"
         << setw(15) << "Status"
         << "DNA Concentration (ng/uL)" << endl;

    cout << "-----------------------------------------------------------------------------\n";

    for (const Sample& sample : samples) {
        cout << left
             << setw(12) << sample.sampleID
             << setw(10) << sample.sampleType
             << setw(15) << sample.collectionDate
             << setw(15) << sample.status
             << sample.dnaConcentration << endl;
    }

    cout << "\nTotal samples: " << samples.size() << endl;
}

int main() {

    // store all laboratory samples in a vector
    vector<Sample> samples = {
        {"S001", "Soil", "11/01/2026", "Completed", 12.5},
        {"S002", "Soil", "11/02/2026", "Pending", 8.7},
        {"S003", "Root", "11/03/2026", "Processing", 15.2},
        {"S004", "Soil", "11/04/2026", "Completed", 22.1},
        {"S005", "Plant", "11/05/2026", "Pending", 6.4},
        {"S006", "Soil", "11/06/2026", "Processing", 18.9},
        {"S007", "Root", "11/07/2026", "Completed", 11.3},
        {"S008", "Plant", "11/08/2026", "Pending", 9.8},
        {"S009", "Soil", "11/09/2026", "Completed", 25.6},
        {"S010", "Root", "11/10/2026", "Processing", 14.7},
        {"S011", "Soil", "11/11/2026", "Pending", 7.2},
        {"S012", "Plant", "11/12/2026", "Completed", 19.4},
        {"S013", "Soil", "11/13/2026", "Processing", 13.6},
        {"S014", "Root", "11/14/2026", "Pending", 10.1},
        {"S015", "Plant", "11/15/2026", "Completed", 21.8},
        {"S016", "Soil", "11/16/2026", "Pending", 5.9},
        {"S017", "Root", "11/17/2026", "Processing", 16.3},
        {"S018", "Soil", "11/18/2026", "Completed", 24.2},
        {"S019", "Plant", "11/19/2026", "Pending", 8.1},
        {"S020", "Root", "11/20/2026", "Completed", 17.5}
    };

    displaySamples(samples);

    return 0;
}