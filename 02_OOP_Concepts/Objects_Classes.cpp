#include <iostream>
#include <string>

using namespace std;

class Dog {
public:
  
    string name;
    int age;

    void bark() {
        cout << name << " says: Woof! Woof!" << endl;
    }
};

int main() {
  
    Dog dog1;
    Dog dog2;

    dog1.name = "Tommy";
    dog1.age = 3;


    dog2.name = "Rocky";
    dog2.age = 5;

  
    cout << dog1.name << " is " << dog1.age << " years old." << endl;
    dog1.bark(); 

  

    cout << dog2.name << " is " << dog2.age << " years old." << endl;
    dog2.bark(); 

    return 0;
}
