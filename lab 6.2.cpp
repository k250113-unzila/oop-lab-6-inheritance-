#include <iostream>
using namespace std;

// Position Class
class Position {
protected:
    int x, y, z;

public:
    Position(int a, int b, int c) {
        x = a;
        y = b;
        z = c;
    }

    void displayPosition() {
        cout << "Position (x, y, z): "
             << x << ", " << y << ", " << z << endl;
    }
};

// Health Class
class Health {
protected:
    int health;

public:
    Health(int h) {
        health = h;
    }

    void displayHealth() {
        cout << "Health: " << health << endl;
    }
};

// Character Class using Multiple Inheritance
class Character : public Position, public Health {
public:
    Character(int a, int b, int c, int h)
        : Position(a, b, c), Health(h) {}

    void display() {
        cout << "Character Stats:" << endl;
        displayPosition();
        displayHealth();
    }
};

int main() {

    // Creating Character object
    Character hero(10, 20, 5, 100);

    // Display character details
    hero.display();

    return 0;
}
