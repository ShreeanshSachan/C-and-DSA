#include <bits/stdc++.h>
using namespace std;

class Media {
    protected:
        string title;
        int price;
    public:
        Media(string t, int p) : title(t), price(p) {}
        virtual void display() {}
};

class Book : public Media {
    protected:
        int pages;
    public:
        Book(string t, int p, int pag) : Media(t, p), pages(pag) {}
        void display() {
            cout << "The Title of the book is: " << title << endl;
            cout << "The Price of the book is: " << price << endl;
            cout << "Number of pages in the book: " << pages << endl;
        }
};

class Tape : public Media {
    protected:
        float playtime;
    public:
        Tape(string t, int p, float pl) : Media(t, p), playtime(pl) {}
        void display() {
            cout << "The title of the Tape is: " << title << endl;
            cout << "The Price of the Tape is: " << price << endl;
            cout << "The Playtime of the Tape is: " << playtime << endl;
        }
};

int main() {
    string Title;
    int price;
    int pages;
    float ptime;

    cout << "Enter the details of the book" << endl;
    cout << "Enter title of the book: ";
    cin.ignore(); // To clear any newline character from the buffer
    getline(cin, Title);
    cout << "Enter the Price of the book: ";
    cin >> price;
    cout << "Enter the number of pages: ";
    cin >> pages;

    Book b(Title, price, pages);

    cout << "Enter the details of the Tape:" << endl;
    cout << "Enter the title of the Tape: ";
    cin.ignore(); // To clear any newline character from the buffer
    getline(cin, Title);
    cout << "Enter the price of the Tape: ";
    cin >> price;
    cout << "Enter the playtime of the Tape: ";
    cin >> ptime;

    Tape t(Title, price, ptime);

    Media* arr[2];
    arr[0] = &b;
    arr[1] = &t;

    cout << "***************Book***************" << endl;
    arr[0]->display();
    cout << "***************Tape***************" << endl;
    arr[1]->display();

    return 0;
}
