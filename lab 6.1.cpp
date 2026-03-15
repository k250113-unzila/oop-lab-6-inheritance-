#include <iostream>
using namespace std;

// Base Class
class Character {
protected:
    int health;
    int damage;

public:
    Character(int h, int d) {
        health = h;
        damage = d;
    }

    void display() {
        cout << "Health: " << health << endl;
        cout << "Damage: " << damage << endl;
    }
};

// Enemy Class
class Enemy : public Character {
public:
    Enemy(int h, int d) : Character(h, d) {}

    void display() {
        cout << "Enemy Stats:" << endl;
        Character::display();
    }
};

// Player Class
class Player : public Character {
public:
    Player(int h, int d) : Character(h, d) {}

    void display() {
        cout << "Player Stats:" << endl;
        Character::display();
    }
};

// Wizard Class (Derived from Player)
class Wizard : public Player {
private:
    int magicPower;
    string spell;

public:
    Wizard(int h, int d, int mp, string sp) : Player(h, d) {
        magicPower = mp;
        spell = sp;
    }

    void display() {
        cout << "Wizard Stats:" << endl;
        Player::display();
        cout << "Magic Power: " << magicPower << endl;
        cout << "Spell: " << spell << endl;
    }
};

int main() {

    // Creating Wizard object
    Wizard w1(120, 40, 90, "Fireball");

    // Display wizard stats
    w1.display();

    return 0;
}
