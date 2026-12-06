#include <iostream>
#include <new>    
using namespace std;

int main() {
    unsigned long long totalAllocatedBytes = 0;
    
    const size_t chunkSize = 100 * 1024 * 1024; 

    cout << "Starting intentional memory allocation to exhaust limits..." << endl;
    cout << "Allocating in blocks of 100 MB..." << endl;

    try {
       
        while (true) {
           
            char* memoryBlock = new char[chunkSize];

            memoryBlock[0] = 'A'; 
            memoryBlock[chunkSize - 1] = 'Z';

            totalAllocatedBytes += chunkSize;
            
            double totalInGB = static_cast<double>(totalAllocatedBytes) / (1024 * 1024 * 1024);
            cout << "Successfully allocated: " << totalInGB << " GB" << endl;
        }
    } 
    catch (const bad_alloc& exception) {
        // This block is executed when the system runs completely out of memory limits
        cout << "\n[!] MEMORY EXHAUSTION DETECTED!" << endl;
        cout << "Reason: Standard operator new failed to allocate memory." << endl;
        cout << "Error Message: " << exception.what() << endl;
    }

    return 0;
}
