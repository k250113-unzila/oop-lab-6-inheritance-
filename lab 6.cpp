#include <iostream>
using namespace std;

// Base Class
class Book {
protected:
    string title;
    string author;
    string publisher;

public:
    // Constructor
    Book(string t, string a, string p) {
        title = t;
        author = a;
        publisher = p;
    }

    // Display function
    void display() {
        cout << "Title: " << title << endl;
        cout << "Author: " << author << endl;
        cout << "Publisher: " << publisher << endl;
    }
};

// Derived Class
class FictionBook : public Book {
private:
    string genre;
    string protagonist;

public:
    // Constructor
    FictionBook(string t, string a, string p, string g, string pro)
        : Book(t, a, p) {   // calling base class constructor
        genre = g;
        protagonist = pro;
    }

    // Display function
    void display() {
        Book::display();   // display base class details
        cout << "Genre: " << genre << endl;
        cout << "Protagonist: " << protagonist << endl;
    }
};

int main() {

    // Creating object of FictionBook
    FictionBook book1("The Lost City", "John Carter", "ABC Publishers",
                      "Adventure", "Alex Hunter");

    // Displaying details
    book1.display();

    return 0;
}
