#include <iostream>
#include <string>

class Book {
private:
    std::string title;
    int* pages;
    static int totalBooks;

public:
    Book(const std::string& t, int p) : title(t), pages(new int(p)) {
        ++totalBooks;
    }

    Book(const Book& other) : title(other.title), pages(new int(*other.pages)) {
        ++totalBooks;
    }

    ~Book() {
        delete pages;
        pages = nullptr;
    }

    std::string getTitle() const { return title; }
    int getPages() const { return *pages; }
    static int getTotalBooks() { return totalBooks; }

    void print() const {
        std::cout << "Book: " << title << " (" << *pages << " pages)\n";
    }

    void print(const std::string& tag) const {
        std::cout << "[" << tag << "] " << title << " (" << *pages << " pages)\n";
    }
};

int Book::totalBooks = 0;

int main() {
    const Book b1("C++ Primer", 350);
    Book b2(b1);

    b1.print();
    b2.print("COPY");
    std::cout << "Total books created: " << Book::getTotalBooks() << "\n";
    return 0;
}
