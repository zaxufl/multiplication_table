#ifndef MYSTRING_H
#define MYSTRING_H

#include <string>
using std::string;

class Mystring
{
private:
    char *str{nullptr};

public:
    Mystring();
    Mystring(const char *);
    Mystring(const Mystring &);
    void display();
    ~Mystring();
};

#endif // MYSTRING_H
