#include "Newspaper.hpp"
#include <iostream>

Newspaper::Newspaper(const std::string& t, int y, const std::string& e, int issue)
    : Publication(t, y), editor(e), issueNumber(issue) {}

void Newspaper::printInfo() const 
{
    std::cout << "[NEWSPAPER] Title: " << title 
              << ", Year: " << year 
              << ", Editor: " << editor
              << ", Issue: " << issueNumber << std::endl;
}