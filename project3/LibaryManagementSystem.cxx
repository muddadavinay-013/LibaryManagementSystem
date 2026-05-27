#include <iostream>
#include <vector>
using namespace std;

class Book {
public:
    int id;
    string title;
    string author;
    bool issued;

    Book(int i, string t, string a) {
        id = i;
        title = t;
        author = a;
        issued = false;
    }
};

class Library {
private:
    vector<Book> books;

public:

    // Add Book
    void addBook(int id, string title, string author) {
        books.push_back(Book(id, title, author));
        cout << "Book Added Successfully!\n";
    }

    // Display Books
    void displayBooks() {
        cout << "\n----- Book List -----\n";

        for (int i = 0; i < books.size(); i++) {
            cout << "ID: " << books[i].id << endl;
            cout << "Title: " << books[i].title << endl;
            cout << "Author: " << books[i].author << endl;

            if (books[i].issued)
                cout << "Status: Issued\n";
            else
                cout << "Status: Available\n";

            cout << "----------------------\n";
        }
    }

    // Issue Book
    void issueBook(int id) {
        for (int i = 0; i < books.size(); i++) {
            if (books[i].id == id) {

                if (books[i].issued) {
                    cout << "Book already issued!\n";
                }
                else {
                    books[i].issued = true;
                    cout << "Book Issued Successfully!\n";
                }

                return;
            }
        }

        cout << "Book not found!\n";
    }

    // Return Book
    void returnBook(int id) {
        for (int i = 0; i < books.size(); i++) {

            if (books[i].id == id) {

                if (!books[i].issued) {
                    cout << "Book was not issued!\n";
                }
                else {
                    books[i].issued = false;
                    cout << "Book Returned Successfully!\n";
                }

                return;
            }
        }

        cout << "Book not found!\n";
    }

    // Search Book
    void searchBook(string name) {

        bool found = false;

        for (int i = 0; i < books.size(); i++) {

            if (books[i].title == name || books[i].author == name) {

                cout << "\nBook Found!\n";
                cout << "ID: " << books[i].id << endl;
                cout << "Title: " << books[i].title << endl;
                cout << "Author: " << books[i].author << endl;

                found = true;
            }
        }

        if (!found) {
            cout << "Book not found!\n";
        }
    }
};

int main() {

    Library lib;

    int choice, id;
    string title, author, name;

    while (true) {

        cout << "\n====== Library Management System ======\n";
        cout << "1. Add Book\n";
        cout << "2. Display Books\n";
        cout << "3. Issue Book\n";
        cout << "4. Return Book\n";
        cout << "5. Search Book\n";
        cout << "6. Exit\n";

        cout << "Enter choice: ";
        cin >> choice;

        cin.ignore();

        switch (choice) {

        case 1:

            cout << "Enter Book ID: ";
            cin >> id;

            cin.ignore();

            cout << "Enter Title: ";
            getline(cin, title);

            cout << "Enter Author: ";
            getline(cin, author);

            lib.addBook(id, title, author);

            break;

        case 2:

            lib.displayBooks();

            break;

        case 3:

            cout << "Enter Book ID to Issue: ";
            cin >> id;

            lib.issueBook(id);

            break;

        case 4:

            cout << "Enter Book ID to Return: ";
            cin >> id;

            lib.returnBook(id);

            break;

        case 5:

            cout << "Enter Title or Author Name: ";
            getline(cin, name);

            lib.searchBook(name);

            break;

        case 6:

            cout << "Exiting Program...\n";
            return 0;

        default:

            cout << "Invalid Choice!\n";
        }
    }

    return 0;
}
