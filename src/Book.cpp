#include "Book.hpp"
#include <iostream>


Book::Book(const std::string& t, const std::string& a, int y)
    : Publication(t, y), author(a) {}

void Book::printInfo() const 
{
    std::cout << "[BOOK] Title: " << title 
              << ", Year: " << year 
              << ", Author: " << author << std::endl;
}

    