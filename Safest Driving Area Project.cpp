// Safest Driving Area Project.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <string>
using namespace std;

/*
 * getRegInfo()
 * Prompts the user to enter the name of a region and the number of accidents
 * that occurred in that region during the past year.
 * Preconditions: Accident number must be >= 0.
 * Postconditions: Returns the region name and accident number to the caller
 *                 via reference parameters.
 */
void getRegInfo(string& region, int& accidents) {
    cout << "Enter the name of the region (north, south, east, west, central): ";
    cin >> region;

    do {
        cout << "Enter the number of accidents reported in " << region << ": ";
        cin >> accidents;
        if (accidents < 0) {
            cout << "Invalid input. Number of accidents must be non-negative.\n";
        }
    } while (accidents < 0);
}

/*
 * isLower()
 * Compares two accident counts.
 * Input: two integers (first and second accident counts).
 * Output: Returns true if the first value is <= the second value,
 *         otherwise returns false.
 */
bool isLower(int first, int second) {
    return first <= second;
}

/*
 * showLowest()
 * Displays the name of the region with the lowest reported accidents
 * and the number of accidents for that region.
 * Input: region name and accident count.
 * Postcondition: Writes the values to the monitor.
 */
void showLowest(const string& region, int accidents) {
    cout << "\nThe safest driving area is: " << region << endl;
    cout << "Number of accidents: " << accidents << endl;
}

/*
 * main()
 * Controls the overall program flow:
 * - Gets accident data for each region
 * - Determines which region had the lowest accident count
 * - Displays the result
 */
int main() {
    string region, lowestRegion;
    int accidents, lowestAccidents;

    // Initialize with the first region
    getRegInfo(region, accidents);
    lowestRegion = region;
    lowestAccidents = accidents;

    // Process the remaining 4 regions
    for (int i = 0; i < 4; i++) {
        getRegInfo(region, accidents);
        if (isLower(accidents, lowestAccidents)) {
            lowestRegion = region;
            lowestAccidents = accidents;
        }
    }

    // Display the result
    showLowest(lowestRegion, lowestAccidents);

    return 0;
}
