#include <iostream>
#include <stdexcept>
#include <string>

using namespace std;

int main() {
    cout << "--- Starting Application Processing ---" << endl;

    // OUTER TRY BLOCK: Handles broad, high-level system failures
    try {
        cout << "[Outer Try] Allocating system resources..." << endl;
        
        bool standard_file_missing = true;

        // INNER TRY BLOCK: Handles localized, isolated operations
        try {
            cout << "  [Inner Try] Attempting to read local data packet..." << endl;
            
            if (standard_file_missing) {
                // Throw an exception localized to this specific step
                throw runtime_error("File Not Found on Local Storage!");
            }
            
            cout << "  [Inner Try] This line will never execute." << endl;
        }
        // INNER CATCH BLOCK: Tries to resolve or log the localized issue
        catch (const runtime_error& inner_error) {
            cout << "  [Inner Catch] Intercepted error: " << inner_error.what() << endl;
            cout << "  [Inner Catch] Attempting automated fallback recovery routine..." << endl;
            
            bool fallback_routine_failed = true;
            
            if (fallback_routine_failed) {
                cout << "  [Inner Catch] Critical: Fallback strategy failed completely!" << endl;
                cout << "  [Inner Catch] Rethrowing original error to the outer system level..." << endl;
                
                // Using 'throw;' by itself rethrows the exact same error object up to the parent block
                throw; 
            }
        }

        cout << "[Outer Try] This line won't print because the error was rethrown out of the inner block." << endl;
    }
    // OUTER CATCH BLOCK: The ultimate safety net that catches the rethrown exception
    catch (const runtime_error& outer_error) {
        cout << "\n[Outer Catch] Global system alert triggered!" << endl;
        cout << "[Outer Catch] Final handling of exception: " << outer_error.what() << endl;
        cout << "[Outer Catch] Safely turning off hardware resources..." << endl;
    }

    cout << "\n--- Application smoothly finalized execution without crashing! ---" << endl;
    return 0;
}
