#include <iostream>
#include <string>
using namespace std;

// Arrays to store data
int bookId[10];
string bookName[10];
bool issued[10];

int totalBooks = 0;

// Function to add a book
void addBook()
{
    cout << "Enter Book ID: ";
    cin >> bookId[totalBooks];
    cin.ignore();

    cout << "Enter Book Name: ";
    getline(cin, bookName[totalBooks]);

    issued[totalBooks] = false;
    totalBooks++;

    cout << "Book Added Successfully!" << endl;
}

// Function to display books
void displayBooks()
{
    if (totalBooks == 0)
    {
        cout << "No Books Available!" << endl;
        return;
    }

    for (int i = 0; i < totalBooks; i++)
    {
        cout << "\nBook " << i + 1 << endl;
        cout << "Book ID : " << bookId[i] << endl;
        cout << "Book Name : " << bookName[i] << endl;

        if (issued[i])
            cout << "Status : Issued" << endl;
        else
            cout << "Status : Available" << endl;
    }
}

// Function to issue a book
void issueBook()
{
    int id;
    cout << "Enter Book ID to Issue: ";
    cin >> id;

    for (int i = 0; i < totalBooks; i++)
    {
        if (bookId[i] == id)
        {
            if (!issued[i])
            {
                issued[i] = true;
                cout << "Book Issued Successfully!" << endl;
            }
            else
            {
                cout << "Book Already Issued!" << endl;
            }
            return;
        }
    }

    cout << "Book Not Found!" << endl;
}

// Function to return a book
void returnBook()
{
    int id;
    cout << "Enter Book ID to Return: ";
    cin >> id;

    for (int i = 0; i < totalBooks; i++)
    {
        if (bookId[i] == id)
        {
            if (issued[i])
            {
                issued[i] = false;
                cout << "Book Returned Successfully!" << endl;
            }
            else
            {
                cout << "Book is Already Available!" << endl;
            }
            return;
        }
    }

    cout << "Book Not Found!" << endl;
}

int main()
{
    int choice = 0;

    while (choice != 5)
    {
        cout << "\n===== Library Management System =====" << endl;
        cout << "1. Add Book" << endl;
        cout << "2. Display Books" << endl;
        cout << "3. Issue Book" << endl;
        cout << "4. Return Book" << endl;
        cout << "5. Exit" << endl;

        cout << "Enter Your Choice: ";
        cin >> choice;

        switch (choice)
        {
            case 1:
                addBook();
                break;

            case 2:
                displayBooks();
                break;

            case 3:
                issueBook();
                break;

            case 4:
                returnBook();
                break;

            case 5:
                cout << "Thank You!" << endl;
                break;

            default:
                cout << "Invalid Choice Entered!" << endl;
        }
    }

    return 0;
}
