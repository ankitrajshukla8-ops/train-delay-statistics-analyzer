#include <iostream>
#include <iomanip>
#include <algorithm>
using namespace std;

// Structure to store train details
struct DelayRecord {
    int trainNumber;
    int delayMinutes;
    float averageSpeed;
};

// Template function to calculate average
template <typename T>
double calculateAverage(T arr[], int n) {
    double sum = 0;

    for (int i = 0; i < n; i++) {
        sum += arr[i];
    }

    return sum / n;
}

// Template function to find maximum
template <typename T>
T findMaximum(T arr[], int n) {
    T maximum = arr[0];

    for (int i = 1; i < n; i++) {
        if (arr[i] > maximum) {
            maximum = arr[i];
        }
    }

    return maximum;
}

// Template function to find minimum
template <typename T>
T findMinimum(T arr[], int n) {
    T minimum = arr[0];

    for (int i = 1; i < n; i++) {
        if (arr[i] < minimum) {
            minimum = arr[i];
        }
    }

    return minimum;
}

// Function to display train records
void displayRecords(DelayRecord trains[], int n) {
    cout << "\n========== TRAIN DETAILS ==========\n";

    cout << left << setw(15) << "Train Number"
         << setw(18) << "Delay (Minutes)"
         << "Average Speed\n";

    for (int i = 0; i < n; i++) {
        cout << left << setw(15) << trains[i].trainNumber
             << setw(18) << trains[i].delayMinutes
             << trains[i].averageSpeed << " km/h\n";
    }
}

// Function to rank trains by delay
void rankTrains(DelayRecord trains[], int n) {
    // Sort in descending order of delay
    sort(trains, trains + n,
         [](DelayRecord a, DelayRecord b) {
             return a.delayMinutes > b.delayMinutes;
         });

    cout << "\n========== DELAY RANKING ==========\n";

    for (int i = 0; i < n; i++) {
        cout << i + 1 << ". Train Number: "
             << trains[i].trainNumber
             << " | Delay: "
             << trains[i].delayMinutes
             << " minutes\n";
    }
}

int main() {
    int n;

    cout << "====================================\n";
    cout << " TRAIN DELAY STATISTICS ANALYZER\n";
    cout << "====================================\n";

    cout << "Enter number of trains: ";
    cin >> n;

    if (n <= 0) {
        cout << "Invalid number of trains!\n";
        return 0;
    }

    DelayRecord trains[n];

    // Input train details
    for (int i = 0; i < n; i++) {
        cout << "\nEnter details of Train " << i + 1 << endl;

        cout << "Train Number: ";
        cin >> trains[i].trainNumber;

        cout << "Delay in minutes: ";
        cin >> trains[i].delayMinutes;

        cout << "Average Speed (km/h): ";
        cin >> trains[i].averageSpeed;

        if (trains[i].delayMinutes < 0 ||
            trains[i].averageSpeed < 0) {
            cout << "Delay and speed cannot be negative.\n";
            return 0;
        }
    }

    // Store delay values in a numeric array
    int delays[n];

    for (int i = 0; i < n; i++) {
        delays[i] = trains[i].delayMinutes;
    }

    // Display original records
    displayRecords(trains, n);

    // Calculate statistics using templates
    cout << fixed << setprecision(2);

    cout << "\n========== DELAY STATISTICS ==========\n";

    cout << "Average Delay: "
         << calculateAverage(delays, n)
         << " minutes\n";

    cout << "Maximum Delay: "
         << findMaximum(delays, n)
         << " minutes\n";

    cout << "Minimum Delay: "
         << findMinimum(delays, n)
         << " minutes\n";

    // Display ranking
    rankTrains(trains, n);

    cout << "\nAnalysis Completed Successfully!\n";

    return 0;
}