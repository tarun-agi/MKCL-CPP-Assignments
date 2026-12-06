#include <iostream>
using namespace std;

// A custom structure that reveals compiler-dependent memory allocation (Padding)
struct SampleStruct {
    char a;     // 1 byte
    int b;      // 4 bytes
    char c;     // 1 byte
};

int main() {
    cout << "=== Compiler-Dependent Memory Allocation Demo ===" << endl;

   
    cout << "\n[1] Primitive Type Allocations (Compiler Specific):" << endl;
    cout << "Size of short:     " << sizeof(short) << " bytes" << endl;
    cout << "Size of int:       " << sizeof(int) << " bytes" << endl;
    cout << "Size of long:      " << sizeof(long) << " bytes (Can be 4 bytes on Windows MSVC, 8 bytes on Linux GCC 64-bit)" << endl;
    cout << "Size of pointer:   " << sizeof(void*) << " bytes (4 bytes on 32-bit compilers, 8 bytes on 64-bit compilers)" << endl;

    cout << "\n[2] User-Defined Type Allocation (Structure Padding):" << endl;
    cout << "Mathematical expected size of SampleStruct: 6 bytes (1 + 4 + 1)" << endl;
    cout << "Actual memory allocated by this compiler:  " << sizeof(SampleStruct) << " bytes" << endl;

    return 0;
}
