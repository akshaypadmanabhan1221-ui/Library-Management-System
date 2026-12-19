
#include <iostream>
#include <string>
using namespace std;

class Library
{
    struct Book
    {
        int id, pages, studentId;
        string name, author, student;
        float price;
        bool issued;
    };

    struct Member
    {
        int id;
        string name;
    };

    Book b[100];
    Member m[100];
    int books = 0, members = 0;

public:

    void addBook()
    {
        if (books == 100)
        {
            cout << "Book storage full!\n";
            return;
        }

        cout << "\nEnter Book ID: ";
        cin >> b[books].id;
        cin.ignore();

        cout << "Enter Book Name: ";
        getline(cin, b[books].name);

        cout << "Enter Author Name: ";
        getline(cin, b[books].author);

        cout << "Enter Price: ";
        cin >> b[books].price;

        cout << "Enter Pages: ";
        cin >> b[books].pages;

        b[books].issued = false;
        b[books].studentId = 0;

        books++;

        cout << "\nBook added successfully!\n";
    }

    void addMember()
    {
        if (members == 100)
        {
            cout << "Member storage full!\n";
            return;
        }

        cout << "\nEnter Student ID: ";
        cin >> m[members].id;
        cin.ignore();

        cout << "Enter Student Name: ";
        getline(cin, m[members].name);

        members++;

        cout << "\nMember added successfully!\n";
    }

    void display()
    {
        if (books == 0)
        {
            cout << "\nNo books added yet!\n";
            return;
        }

        for (int i = 0; i < books; i++)
        {
            cout << "\nBook ID: " << b[i].id;
            cout << "\nBook Name: " << b[i].name;
            cout << "\nAuthor: " << b[i].author;
            cout << "\nPrice: " << b[i].price;
            cout << "\nPages: " << b[i].pages;

            if (b[i].issued)
                cout << "\nStatus: Issued";
            else
                cout << "\nStatus: Available";

            cout << "\n----------------------\n";
        }
    }

    void issueBook()
    {
        int id, sid;

        cout << "\nEnter Book ID: ";
        cin >> id;

        cout << "Enter Student ID: ";
        cin >> sid;

        for (int i = 0; i < books; i++)
        {
            if (b[i].id == id)
            {
                if (b[i].issued)
                {
                    cout << "Book already issued!\n";
                    return;
                }

                for (int j = 0; j < members; j++)
                {
                    if (m[j].id == sid)
                    {
                        b[i].issued = true;
                        b[i].student = m[j].name;
                        b[i].studentId = sid;

                        cout << "Book issued successfully!\n";
                        return;
                    }
                }

                cout << "Student not found!\n";
                return;
            }
        }

        cout << "Book not found!\n";
    }

    void returnBook()
    {
        int id;

        cout << "\nEnter Book ID: ";
        cin >> id;

        for (int i = 0; i < books; i++)
        {
            if (b[i].id == id)
            {
                if (b[i].issued)
                {
                    b[i].issued = false;
                    b[i].student = "";
                    b[i].studentId = 0;

                    cout << "Book returned successfully!\n";
                }
                else
                    cout << "Book is not issued!\n";

                return;
            }
        }

        cout << "Book not found!\n";
    }

    void searchBook()
    {
        string name;
        bool found = false;

        cin.ignore();

        cout << "\nEnter Book Name or Author: ";
        getline(cin, name);

        for (int i = 0; i < books; i++)
        {
            if (b[i].name == name || b[i].author == name)
            {
                cout << "\nBook ID: " << b[i].id;
                cout << "\nBook Name: " << b[i].name;
                cout << "\nAuthor: " << b[i].author;

                if (b[i].issued)
                    cout << "\nStatus: Issued\n";
                else
                    cout << "\nStatus: Available\n";

                found = true;
            }
        }

        if (!found)
            cout << "Book not found!\n";
    }
};

int main()
{
    Library l;
    int choice;

    do
    {
        cout << "\n\n===== LIBRARY MANAGEMENT SYSTEM =====";
        cout << "\n1. Add Book";
        cout << "\n2. Add Member";
        cout << "\n3. Display Books";
        cout << "\n4. Issue Book";
        cout << "\n5. Return Book";
        cout << "\n6. Search Book";
        cout << "\n7. Exit";

        cout << "\n\nEnter your choice: ";
        cin >> choice;

        switch (choice)
        {
            case 1:
                l.addBook();
                break;

            case 2:
                l.addMember();
                break;

            case 3:
                l.display();
                break;

            case 4:
                l.issueBook();
                break;

            case 5:
                l.returnBook();
                break;

            case 6:
                l.searchBook();
                break;

            case 7:
                cout << "\nExiting Library System...";
                break;

            default:
                cout << "\nInvalid choice! Try again.";
        }

    } while (choice != 7);

    return 0;
}
