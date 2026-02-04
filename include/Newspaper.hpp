#pragma once
#include "Publication.hpp"
#include <string>
class Newspaper : public Publication {
    private:
        std::string editor;
        int issueNumber;
    public:
        Newspaper(const std::string& t, int y,const std::string& e, int issue);

        void printInfo() const override;
        std::string getEditor() const;
        int getIssueNumber() const;
};