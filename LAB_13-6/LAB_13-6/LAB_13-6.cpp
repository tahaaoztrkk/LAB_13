#include <iostream>
using namespace std;

int main() {
   
    int* ptr = new int;

    *ptr = 100;

    cout << "Value: " << *ptr << endl;

    cout << "Program ending without freeing memory!" << endl;

    return 0;
}

/* Memory Leak Explanation:
WHY IT CAUSES A MEMORY LEAK:
- Memory allocated with 'new' is not freed with 'delete'
- The pointer 'ptr' goes out of scope when main() ends
- But the heap memory it pointed to remains allocated
- Operating system cannot reclaim this memory until program terminates

EFFECTS:
1. Wasted memory: The 4 bytes (for int) remain allocated
2. In long-running programs: Memory leaks accumulate, causing:
   - Program uses more and more memory over time
   - May lead to system slowdown or crashes
   - Eventually program may run out of memory
3. Resource exhaustion: Other programs get less memory
4. Performance degradation: Memory fragmentation

PREVENTION:
- Always match every 'new' with a 'delete'
- Use smart pointers (unique_ptr, shared_ptr) in modern C++
- Use RAII (Resource Acquisition Is Initialization) pattern
*/