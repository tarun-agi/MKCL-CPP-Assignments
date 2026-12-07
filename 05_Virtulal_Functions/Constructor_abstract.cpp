#include <iostream>
#include <string>
#include <memory>

using namespace std;

// 1. ABSTRACT BASE CLASS with fields and a constructor
class Account {
protected:
    string accountHolder;
    string accountNumber;
    double balance;

public:
    // Base class constructor initializing common data
    Account(string name, string accNum, double initialBalance)
        : accountHolder(move(name)), accountNumber(move(accNum)), balance(initialBalance) {
        cout << "[Base Constructor]: Initialized metrics for " << accountHolder << "\n";
    }

    // A simple regular method that all child classes inherit directly
    void displayBalance() const {
        cout << "Account: " << accountNumber << " | Balance: INR " << balance << "\n";
    }

    // Pure virtual function making this class abstract
    virtual void applyInterest() = 0;

    virtual ~Account() {
        cout << "[Base Destructor]: Cleaning up base account records.\n";
    }
};

// 2. CONCRETE DERIVED CLASS passing data to the base constructor
class SavingsAccount : public Account {
private:
    double interestRate;

public:
    // Child constructor uses the member initializer list to pass parameters up to the Base constructor
    SavingsAccount(string name, string accNum, double initialBalance, double rate)
        : Account(move(name), move(accNum), initialBalance), interestRate(rate) {
        cout << "[Derived Constructor]: Set savings specific interest rate to " << interestRate << "%\n";
    }

    // Overriding the pure virtual function to make this class concrete
    void applyInterest() override {
        double interest = balance * (interestRate / 100.0);
        balance += interest;
        cout << "[Transaction]: Applied interest of INR " << interest << "\n";
    }

    ~SavingsAccount() override {
        cout << "[Derived Destructor]: Cleaning up savings records.\n";
    }
};

int main() {
    // Account rawAccount("Alex", "ACT101", 500.0); // Error: Cannot instantiate abstract class
    
    cout << "=== Creating Concrete Object via Base Pointer ===\n";
    // Creating the object fires Account() first, then SavingsAccount()
    unique_ptr<Account> myAccount = make_unique<SavingsAccount>("Amit Sharma", "SBI-99211", 50000.0, 3.5);

    cout << "\n=== Performing Operations ===\n";
    myAccount->displayBalance();
    myAccount->applyInterest();
    myAccount->displayBalance();

    cout << "\n=== Destroying Object ===\n";
    // When myAccount goes out of scope, SavingsAccount() destructor fires first, then Account()
    return 0;
}
