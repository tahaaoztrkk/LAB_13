#include <iostream>
using namespace std;

int main() {
    const int SIZE = 3;

    // Dynamically allocate array of size 3
    int* arr = new int[SIZE];

    // Initialize array
    for (int i = 0; i < SIZE; i++) {
        arr[i] = (i + 1) * 100;
    }

    cout << "Array elements (valid indices 0-" << SIZE - 1 << "):" << endl;
    for (int i = 0; i < SIZE; i++) {
        cout << "arr[" << i << "] = " << arr[i] << endl;
    }

    // DANGEROUS: Out-of-bounds access
    cout << "\nTrying out-of-bounds access..." << endl;
    // arr[5] = 999; // WRONG! Index 5 doesn't exist
    // cout << "arr[5] = " << arr[5] << endl; // UNDEFINED BEHAVIOR

    /* UNDEFINED BEHAVIOR EXPLANATION:
    Why accessing arr[5] is dangerous:
    1. Memory at arr[5] wasn't allocated for our array
    2. Could be:
       - Memory belonging to other variables
       - Memory used by operating system
       - Memory that doesn't exist (causing segmentation fault)
    3. Results are unpredictable:
       - Might read garbage value
       - Might corrupt other data
       - Might crash program immediately
       - Might cause problems later (hard to debug)
    */

    // CORRECTED VERSION: Prevent out-of-bounds access
    cout << "\nSafe access with bounds checking:" << endl;
    int index;

    cout << "Enter index to access (0-" << SIZE - 1 << "): ";
    cin >> index;

    if (index >= 0 && index < SIZE) {
        cout << "arr[" << index << "] = " << arr[index] << endl;
    }
    else {
        cout << "Error: Index " << index << " is out of bounds!" << endl;
    }

    delete[] arr;
    arr = nullptr;

    return 0;
}

