#pragma once
#include "Publication.hpp"
#include <string>

class Book : public Publication {
    private:
        std::string author;
    public:
        Book(const std::string& t, const std::string& a, int y);

        void printInfo() const override;
        std::string getAuthor() const;
};