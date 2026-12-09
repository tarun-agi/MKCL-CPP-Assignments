#include <iostream>
using namespace std;

class BankAccount {
private:
    // This is private, so normally external functions can't see or touch this.
    int balance;

public:
    // Just a quick constructor to set up our starting money.
    BankAccount(int initial_money) {
        balance = initial_money;
    }

    // Here is the magic line. We are giving an outside function 'VIP access' 
    // to our private data by declaring it as a friend.
    friend void revealSecretBalance(BankAccount account_object);
};

// This is a normal, outside function. It doesn't belong to the class.
// But because of the friend declaration above, it can bypass privacy rules.
void revealSecretBalance(BankAccount account_object) {
    // Look at this: we are directly grabbing the private 'balance' variable!
    cout << "Friend function accessed the private balance: $" << account_object.balance << endl;
}

int main() {
    // Let's create an account object and hide $5000 inside it.
    BankAccount my_wallet(5000);

    // We pass our object to the outside friend function.
    revealSecretBalance(my_wallet);

    return 0;
}
