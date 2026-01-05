#include <iostream>
using namespace std;

int main() {
    int size;

    cout << "Enter the size of array: ";
    cin >> size;

    int* arr = new int[size];

    cout << "Enter " << size << " values:" << endl;
    for (int i = 0; i < size; i++) {
        cin >> arr[i];
    }

    cout << "Array elements: ";
    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    delete[] arr;
    arr = nullptr;

    return 0;
}