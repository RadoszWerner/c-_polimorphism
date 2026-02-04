#pragma once
#include <string>

class Publication{
    protected:
        std::string title;
        int year;
    public:

        Publication(const std::string& t, int y)
            : title(t), year(y) {}
        virtual ~Publication() {}

        virtual void printInfo() const = 0;

        std::string getTitle() const;
        int getYear() const;
};