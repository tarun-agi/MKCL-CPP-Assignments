#include <iostream>
#include <memory>
#include <string>
#include <vector>

using namespace std;

// Abstract Base Class (Cannot be instantiated directly)
class PaymentMethod {
public:
    // Pure virtual function
    virtual void processPayment(double amount) const = 0;
    
    virtual ~PaymentMethod() {} // Virtual destructor is mandatory here
};

// Concrete Class 1
class CreditCard : public PaymentMethod {
private:
    string cardNumber;
public:
    CreditCard(string number) : cardNumber(move(number)) {}

    void processPayment(double amount) const override {
        cout << "Charging INR " << amount << " to Credit Card (" << cardNumber << ")\n";
    }
};

// Concrete Class 2
class UPI : public PaymentMethod {
private:
    string upiID;
public:
    UPI(string id) : upiID(move(id)) {}

    void processPayment(double amount) const override {
        cout << "Processing INR " << amount << " via UPI ID: " << upiID << "\n";
    }
};

// Helper function that accepts a reference to the abstract class type
void executeTransaction(const PaymentMethod& paymentRef, double totalAmount) {
    // Calling the virtual function through a reference resolves at runtime
    cout << "[Reference Call] Inside transaction processor:\n\t";
    paymentRef.processPayment(totalAmount); 
}

int main() {
    // PaymentMethod badObject; // Error: Cannot instantiate abstract class

    // 1. DEMONSTRATING POINTERS to Abstract Class Type
    // We instantiate concrete child objects but hold them using base pointers.
    PaymentMethod* ptr1 = new CreditCard("4321-XXXX-XXXX-1111");
    PaymentMethod* ptr2 = new UPI("user@okaxis");

    cout << "=== Demonstrating Abstract Class Pointers ===\n";
    ptr1->processPayment(1500.00); // Resolves to CreditCard::processPayment
    ptr2->processPayment(450.50);  // Resolves to UPI::processPayment

    // 2. DEMONSTRATING REFERENCES to Abstract Class Type
    // We pass our concrete items into a function taking an abstract reference parameter.
    cout << "\n=== Demonstrating Abstract Class References ===\n";
    executeTransaction(*ptr1, 2999.00); 
    executeTransaction(*ptr2, 80.00);

    // Clean up our manual pointers
    delete ptr1;
    delete ptr2;

    // 3. BONUS: Modern Way (Smart Pointer Arrays)
    // In production, we use vector of abstract smart pointers instead of raw pointers.
    cout << "\n=== Modern C++ Collection of Abstract Pointers ===\n";
    vector<unique_ptr<PaymentMethod>> wallet;
    wallet.push_back(make_unique<CreditCard>("5555-XXXX-XXXX-9999"));
    wallet.push_back(make_unique<UPI>("merchant@oksbi"));

    for (const auto& method : wallet) {
        method->processPayment(5000.00); // Polmorphic call via unique_ptr loop
    }

    return 0;
}
