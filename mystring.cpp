#include "mystring.h"
#include <cstring>
#include <iostream>
using namespace std;

Mystring::Mystring()
{
    str = new char[1];
    *str = '\0';
}

Mystring::Mystring(const char *s)
{
    if (s == nullptr) {
        str = new char[1];
        *str = '\0';
    } else {
        str = new char[strlen(s) + 1];
        strncpy(str, s, strlen(s) + 1);
    }
}

Mystring::Mystring(const Mystring &source)
{
    str = new char[strlen(source.str) + 1];
    strncpy(str, source.str, strlen(source.str) + 1);
}

void Mystring::display()
{
    cout << str << " : " << strlen(str) << '\n';
}

Mystring::~Mystring()
{
    delete[] str;
    str = nullptr;
}
