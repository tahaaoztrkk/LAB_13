#include <iostream>
using namespace std;

int main() {
   
    int* riskyPtr;  
   
    int* safePtr = nullptr;

    cout << "Uninitialized pointer (risky) address: " << &riskyPtr << endl;
    cout << "Null pointer (safe) address: " << &safePtr << endl;

    safePtr = new int;

    *safePtr = 99;

    if (safePtr != nullptr) {
        cout << "Value: " << *safePtr << endl;
    }
    else {
        cout << "Pointer is null!" << endl;
    }
    delete safePtr;
    safePtr = nullptr; 

    if (safePtr == nullptr) {
        cout << "Memory properly freed and pointer set to null" << endl;
    }

    return 0;
}

/* Safe Pointer Practices:

1. ALWAYS INITIALIZE POINTERS:
   - Bad: int* ptr; (garbage value)
   - Good: int* ptr = nullptr;

2. CHECK FOR NULL BEFORE USE:
   if (ptr != nullptr) {
       // Safe to dereference
   }

3. SET TO NULL AFTER DELETE:
   delete ptr;
   ptr = nullptr;

4. USE SMART POINTERS (C++11+):
   std::unique_ptr<int> smartPtr(new int);

BENEFITS:
- Prevents accessing random memory
- Makes bugs easier to detect
- Enables null checks
- Clear intent in code
*/