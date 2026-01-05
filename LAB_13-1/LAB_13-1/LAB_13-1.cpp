#include <iostream>
using namespace std;

int main() {
    int staticArray[5];

    int* dynamicArray = new int[5];

    cout << "Enter 5 values for static array:" << endl;
    for (int i = 0; i < 5; i++) {
        cin >> staticArray[i];
    }

    cout << "Enter 5 values for dynamic array:" << endl;
    for (int i = 0; i < 5; i++) {
        cin >> dynamicArray[i];
    }

    cout << "\nStatic array elements: ";
    for (int i = 0; i < 5; i++) {
        cout << staticArray[i] << " ";
    }

    cout << "\nDynamic array elements: ";
    for (int i = 0; i < 5; i++) {
        cout << dynamicArray[i] << " ";
    }

    delete[] dynamicArray;
    dynamicArray = nullptr; 

    return 0;
}

/* Explanation:
- staticArray[5]: Memory allocated on STACK (compile-time)
- dynamicArray: Memory allocated on HEAP (runtime using new)
- Stack memory: Automatic management, limited size, faster access
- Heap memory: Manual management, larger size, slower access
*/