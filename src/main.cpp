#include <iostream>
#include <map>
#include <memory>
#include "Book.hpp"
#include "Newspaper.hpp"

int main() {
    std::map<int, std::unique_ptr<Publication>> library;
    library[1] = std::make_unique<Book>("Game of Thrones:", "George R. R. Martin", 1996);
    library[2] = std::make_unique<Newspaper>("Dziennik Zachodni", 2024, "Jan Kowalski", 45);
    library[3] = std::make_unique<Book>("The Hobbit", "J.R.R. Tolkien", 1937);
    library[4] = std::make_unique<Newspaper>("Gazeta Warszawska", 2023, "Anna Nowak", 12);
    library[5] = std::make_unique<Book>("Wiedzmin", "Andrzej Sapkowski", 1993);
    

    for (const auto &[id, ptr] : library) {
        std::cout << "ID: " << id << "- ";
        ptr->printInfo();
    }

    library.erase(3);

    for (const auto &[id, ptr] : library) {
        std::cout << "ID: " << id << "- ";
        ptr->printInfo();
    }

    auto it = library.find(2);
    if (it != library.end()) 
    {
        std::cout << "Found publication with ID 2:" << std::endl;
        it->second->printInfo();
    } 
    else 
    {
        std::cout << "Publication with ID 2 not found." << std::endl;
    }

}