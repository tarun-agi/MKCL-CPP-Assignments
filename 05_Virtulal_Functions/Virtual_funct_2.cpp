#include <iostream>
#include <string>
#include <memory>

using namespace std;

// ABSTRACTION: The user only interacts with public methods.
// The complex logic and data states are locked away in the private scope.
class SmartThermostat {
private:
    string deviceID;
    double currentTemperature;
    bool isHeatingElementOn;

    // Internal helper methods hidden from the outside world
    void engageHeatingSystem() {
        if (!isHeatingElementOn) {
            isHeatingElementOn = true;
            cout << "[" << deviceID << "] Internal Relay: Heating element fired up.\n";
        }
    }

    void disengageHeatingSystem() {
        if (isHeatingElementOn) {
            isHeatingElementOn = false;
            cout << "[" << deviceID << "] Internal Relay: Heating element shut down.\n";
        }
    }

public:
    SmartThermostat(string id, double initialTemp) 
        : deviceID(move(id)), currentTemperature(initialTemp), isHeatingElementOn(false) {}

    // Public Abstraction Interface: Simple controls for the user
    void setTemperature(double targetTemp) {
        cout << "\n--- Updating target to " << targetTemp << "°C ---\n";
        if (currentTemperature < targetTemp) {
            engageHeatingSystem();
        } else {
            disengageHeatingSystem();
        }
        currentTemperature = targetTemp; 
    }

    // VIRTUAL FUNCTION: Allows specialized thermostats to change reporting behaviors
    virtual void printStatusReport() const {
        cout << "Device: " << deviceID 
             << " | Current Temp: " << currentTemperature << "°C"
             << " | System Status: " << (isHeatingElementOn ? "RUNNING" : "IDLE") << "\n";
    }

    virtual ~SmartThermostat() {}
};

// Derived class overriding the virtual function for advanced tracking
class PremiumThermostat : public SmartThermostat {
private:
    string ecoModeStatus;

public:
    PremiumThermostat(string id, double initialTemp, string ecoMode)
        : SmartThermostat(move(id), initialTemp), ecoModeStatus(move(ecoMode)) {}

    // Overriding the virtual function to inject premium data tracking
    void printStatusReport() const override {
        SmartThermostat::printStatusReport(); // Reuses base status report logic
        cout << "Premium Feature -> Eco Mode Profile: " << ecoModeStatus << "\n";
    }
};

int main() {
    // Using a base class pointer to demonstrate abstraction and runtime polymorphism
    unique_ptr<SmartThermostat> livingRoomThermostat = 
        make_unique<PremiumThermostat>("TH-9000X", 18.5, "Aggressive Power Saver");

    // The user doesn't know or care about internal relays or bool flags; they just set the temp.
    livingRoomThermostat->setTemperature(22.0);
    
    // Virtual function invocation: Executes PremiumThermostat::printStatusReport() at runtime
    livingRoomThermostat->printStatusReport();

    livingRoomThermostat->setTemperature(19.0);
    livingRoomThermostat->printStatusReport();

    return 0;
}
