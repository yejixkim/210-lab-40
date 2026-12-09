// COMSC 210 | Lab 40 | Yeji Kim

#include <iostream>
#include <string>
#include <vector>
#include <iomanip>
#include <limits>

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
             << setw(15) << sample.status;

        if (sample.status == "Completed") {
            cout << sample.dnaConcentration;
        }
        else {
            cout << "N/A";
        }

        cout << endl;
    }

    cout << "\nTotal samples: " << samples.size() << endl;
}

// add a new sample to the vector
void addSample(vector<Sample>& samples) {

    Sample newSample;

    cout << "\n========== Add New Sample ==========\n";

    bool duplicateID;

    do {
        duplicateID = false;

        cout << "Enter sample ID: ";
        cin >> newSample.sampleID;

        // check whether the sample ID already exists
        for (const Sample& sample : samples) {
            if (sample.sampleID == newSample.sampleID) {
                cout << "\nError: This sample ID already exists. Please enter another ID.\n";
                duplicateID = true;
                break;
            }
        }

    } while (duplicateID);

    cout << "Enter sample type: ";
    cin >> newSample.sampleType;

    cout << "Enter collection date (MM/DD/YYYY): ";
    cin >> newSample.collectionDate;

    do {
        cout << "Enter processing status (Arrived, Extraction, Completed): ";
        cin >> newSample.status;

    if (newSample.status != "Arrived" &&
        newSample.status != "Extraction" &&
        newSample.status != "Completed") {
        cout << "Invalid status. Please try again.\n";
        }

    } while (newSample.status != "Arrived" &&
            newSample.status != "Extraction" &&
            newSample.status != "Completed");

        if (newSample.status == "Completed") {
            cout << "Enter DNA concentration (ng/uL): ";
            cin >> newSample.dnaConcentration;
        }
        else {
            newSample.dnaConcentration = 0.0;
        }

    samples.push_back(newSample);

    cout << "\nSample added successfully!\n";
}

int main() {

    // store all laboratory samples in a vector
    vector<Sample> samples = {
        {"S001", "Soil", "11/01/2026", "Completed", 12.5},
        {"S002", "Soil", "11/02/2026", "Arrived", 0.0},
        {"S003", "Root", "11/03/2026", "Extraction", 0.0},
        {"S004", "Soil", "11/04/2026", "Completed", 22.1},
        {"S005", "Plant", "11/05/2026", "Arrived", 0.0},
        {"S006", "Soil", "11/06/2026", "Extraction", 0.0},
        {"S007", "Root", "11/07/2026", "Completed", 11.3},
        {"S008", "Plant", "11/08/2026", "Arrived", 0.0},
        {"S009", "Soil", "11/09/2026", "Completed", 25.6},
        {"S010", "Root", "11/10/2026", "Extraction", 0.0},
        {"S011", "Soil", "11/11/2026", "Arrived", 0.0},
        {"S012", "Plant", "11/12/2026", "Completed", 19.4},
        {"S013", "Soil", "11/13/2026", "Extraction", 0.0},
        {"S014", "Root", "11/14/2026", "Arrived", 0.0},
        {"S015", "Plant", "11/15/2026", "Completed", 21.8},
        {"S016", "Soil", "11/16/2026", "Arrived", 0.0},
        {"S017", "Root", "11/17/2026", "Extraction", 0.0},
        {"S018", "Soil", "11/18/2026", "Completed", 24.2},
        {"S019", "Plant", "11/19/2026", "Arrived", 0.0},
        {"S020", "Root", "11/20/2026", "Completed", 17.5}
    };

   int choice;

    do {
        cout << "\n========== Lab Sample Tracking Manager ==========\n";
        cout << "1. Display all samples\n";
        cout << "2. Search for a sample by ID\n";
        cout << "3. Add a new sample\n";
        cout << "4. Add a sample to the processing queue\n";
        cout << "5. Process the next sample\n";
        cout << "6. View recently completed samples\n";
        cout << "7. Exit\n";

        cout << "\nEnter your choice: ";

        if (!(cin >> choice)) {
            cout << "Invalid input. Please enter a number.\n";

            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');

            continue;
        }

        switch (choice) {

            case 1:
                displaySamples(samples);
                break;

            case 2:
                cout << "\nComing soon!\n";
                break;

            case 3:
                addSample(samples);
                break;

            case 4:
                cout << "\nComing soon!\n";
                break;

            case 5:
                cout << "\nComing soon!\n";
                break;

            case 6:
                cout << "\nComing soon!\n";
                break;

            case 7:
                cout << "\nExiting Lab Sample Tracking Manager. Goodbye!\n";
                break;

            default:
                cout << "\nInvalid choice. Please enter a number from 1 to 7.\n";
        }

    } while (choice != 7);

    return 0;
}