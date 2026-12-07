#include <iostream>
#include <memory>
#include <vector>
#include <string>

using namespace std;

// Base interface for anything we can dump onto the UI canvas.
class Renderable {
public:
    // Every UI element has to implement its own draw logic. No exceptions.
    virtual void draw() const = 0;

    // Destructor must be pure virtual to block direct instantiation of this class.
    virtual ~Renderable() = 0; 
};

// C++ rules force us to give a pure virtual destructor a body.
// If we don't, the child class destructors will crash during lookups.
Renderable::~Renderable() {
    // Just a placeholder to ensure the compiler doesn't complain.
}

// Simple button component
class Button : public Renderable {
private:
    string label;
public:
    Button(string text) : label(move(text)) {}

    // Implements the pure virtual function from Renderable
    void draw() const override {
        cout << "[Button]  ( " << label << " )\n";
    }

    ~Button() override {
        // Unique cleanup for button goes here if needed later
    }
};

// Simple text entry component
class TextBox : public Renderable {
private:
    string placeholder;
public:
    TextBox(string text) : placeholder(move(text)) {}

    // Implements the pure virtual function from Renderable
    void draw() const override {
        cout << "[TextBox] [ " << placeholder << " ... ]\n";
    }

    ~TextBox() override {
        // Unique cleanup for text box goes here if needed later
    }
};

int main() {
    // Use unique_ptr to dodge manual deletes and memory leaks.
    // Storing them in a vector lets us manage different UI elements in one place.
    vector<unique_ptr<Renderable>> uiCanvas;

    // Load up the canvas with some dummy elements
    uiCanvas.push_back(make_unique<Button>("Login"));
    uiCanvas.push_back(make_unique<TextBox>("Password"));
    uiCanvas.push_back(make_unique<Button>("Reset"));

    cout << "--- Refreshing UI Screen ---\n";
    
    // Loop through and fire off the draw method for each item.
    // The program figures out at runtime whether to call Button::draw or TextBox::draw.
    for (const auto& component : uiCanvas) {
        component->draw(); 
    }

    // Memory is freed automatically here when uiCanvas falls out of scope.
    return 0;
}
