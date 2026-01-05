#include <iostream>
using namespace std;

int main() {
    int* ptr;

    ptr = new int;

    *ptr = 42;

    cout << "Value: " << *ptr << endl;
    cout << "Memory address: " << ptr << endl;
    cout << "Address of pointer itself: " << &ptr << endl;

    delete ptr;
    ptr = nullptr; 

    return 0;
}