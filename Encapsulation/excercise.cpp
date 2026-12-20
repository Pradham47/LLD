#include <iostream>
#include <string>
using namespace std;

class Book
{
private:
    int bookid;
    string title;
    string author;
    double price;
    int availableCopies;

public:
    // getter methods
    int getbookid()
    {
        return this->bookid;
    }
    string gettitle()
    {
        return this->title;
    }
    string getauthor()
    {
        return this->author;
    }
    double getprice()
    {
        return this->price;
    }
    int getavailableCopies()
    {
        return this->availableCopies;
    }
    // setter methods
    void setBookId(int id)
    {
        if (id > 0)
        {
            this->bookid = id;
        }
        else
        {
            cout << "This is an invalid book id" << endl;
        }
    }
    void setTitle(string title)
    {
        this->title = title;
    }
    void setAuthor(string author)
    {
        this->author = author;
    }
    void setPrice(double price)
    {
        if (price > 0)
        {
            this->price = price;
        }
        else
        {
            cout << "Price is invalid" << endl;
        }
    }
    void setAvailableCopies(int availableCopies)
    {
        if (availableCopies > 0)
        {
            this->availableCopies = availableCopies;
        }
        else
        {
            cout << "Available copies value is invalid" << endl;
        }
    }

    // Default constructor
    Book()
    {
        cout << "Default constructor called" << endl;
        this->bookid = 0;
        this->title = "unknown";
        this->author = "unknown";
        this->price = 0;
        this->availableCopies = 0;
    }

    // Parameterized constructor
    Book(int bookid, string title, string author, double price, int availableCopies)
    {
        cout << "Parameterized constructor called" << endl;
        this->bookid = bookid;
        this->title = title;
        this->author = author;
        this->price = price;
        this->availableCopies = availableCopies;
    }

    // Copy constructor
    Book(const Book &srcobj)
    {
        cout << "Copy constructor called" << endl;
        this->bookid = srcobj.bookid;
        this->title = srcobj.title;
        this->author = srcobj.author;
        this->price = srcobj.price;
        this->availableCopies = srcobj.availableCopies;
    }

    void display()
    {
        cout << "Book Id : " << this->bookid << endl;
        cout << "Title : " << this->title << endl;
        cout << "Author : " << this->author << endl;
        cout << "Price : " << this->price << endl;
        cout << "Available Copies : " << this->availableCopies << endl;
    }

    void borrowBook()
    {
        if (this->availableCopies >= 1)
        {
            cout << "Book borrowed" << endl;
            this->availableCopies--;
        }
        else
        {
            cout << "Book isn't Available" << endl;
        }
    }

    void returnBook()
    {
        this->availableCopies++;
    }

    void applyDiscount(double percentage)
    {
        double discount = (percentage / 100) * this->price;
        this->price = this->price - discount;
    }
    ~Book()
    {
        cout << "Destructor called for " << this->title << endl;
    }
};

int main()
{

    Book B1(1, "The Alechemist", "Paulo Coelho", 500, 5);
    // Book B2(B1);
    // B1.borrowBook();
    cout << B1.gettitle() << endl;
}
