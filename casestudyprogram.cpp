 #include <iostream>
 #include <vector>
 #include <algorithm>
 using namespace std;
 class LibraryItem {
 protected:
    string title, author;
 public:
    LibraryItem(string t, string a) : title(t), author(a) {}
    virtual void displayInfo() const = 0;
    virtual ~LibraryItem() {}
    string getTitle() const { return title; }
    string getAuthor() const { return author; }
    friend ostream& operator<<(ostream& os, const LibraryItem& item) {
        item.displayInfo();
        return os;
    }
 };
 class Book : public LibraryItem {
 public:
    Book(string t, string a) : LibraryItem(t, a) {}
    void displayInfo() const override {
        cout << "Book: " << title << " by " << author << endl;
    }
 };
 int main() {
    vector<LibraryItem*> items;
    items.push_back(new Book("C++ Basics", "John Smith"));
    items.push_back(new Book("Algorithms", "Jane Doe"));
    cout << "Original:\n"; 
    for (auto item : items) cout << *item;
    sort(items.begin(), items.end(), [](LibraryItem* a, LibraryItem* b) {
        return a->getTitle() < b->getTitle();
    });
    cout << "\nSorted:\n";
    for (auto item : items) cout << *item;
    for (auto item : items) delete item;
    return 0;
 }
