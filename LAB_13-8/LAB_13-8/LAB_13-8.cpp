#include <iostream>
using namespace std;

int main() {

    int* arr = new int[5];

    for (int i = 0; i < 5; i++) {
        arr[i] = (i + 1) * 10;
    }

    delete[] arr; 
    arr = nullptr;

    cout << "Memory properly freed using delete[]" << endl;

    return 0;
}

/* delete vs delete[] Difference:

delete:
- Used for single objects allocated with 'new'
- Calls destructor once (for the single object)
- Frees memory for one object
- Example: delete ptr;

delete[]:
- Used for arrays allocated with 'new[]'
- Calls destructor for EACH element in array
- Frees the entire array memory block
- Example: delete[] arr;

WHY USING WRONG ONE IS BAD:

If you use 'delete' for an array:
1. Only first element's destructor is called
2. Memory leak for remaining elements
3. Undefined behavior when system tries to free memory

If you use 'delete[]' for single object:
1. Might try to call multiple destructors
2. Could corrupt heap memory
3. Undefined behavior

RULE OF THUMB:
- Use 'delete' for 'new'
- Use 'delete[]' for 'new[]'
*/