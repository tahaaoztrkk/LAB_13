#include <iostream>
using namespace std;

int main() {
    int* ptr = new int;

    *ptr = 50;
    cout << "Initial value: " << *ptr << endl;

    delete ptr;

    cout << "Trying to access after delete..." << endl;

    ptr = nullptr;

    if (ptr != nullptr) {
        cout << "Value: " << *ptr << endl;
    }
    else {
        cout << "Pointer is null (properly handled)" << endl;
    }

    return 0;
}

/* Dangling Pointer Explanation:
WHY IT'S DANGEROUS:
1. After delete, memory is returned to system
2. Pointer still contains old address (dangling)
3. Accessing *ptr leads to UNDEFINED BEHAVIOR:
   - Might read garbage values
   - Might crash program (segmentation fault)
   - Might corrupt other data
   - Might appear to work temporarily (worst case)

COMMON CAUSES:
1. Accessing after delete (as shown)
2. Returning pointer to local variable
3. Multiple pointers pointing to same memory (one deletes)

SOLUTIONS:
1. Always set pointer to nullptr after delete
2. Use smart pointers that handle ownership
3. Avoid multiple owners of raw pointers
4. Use references when ownership isn't transferred
*/