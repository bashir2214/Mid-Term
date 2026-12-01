#ifndef mid_h
#define mid_h
#include<iostream>
using namespace std;

class name{
    char* first{};
    char middle{};
    char* last{};
    static int  len(const char*);
    static char* copy(const char*);
    public:
    name(const char* , char , const char*);
    name(const name&);
    void print()const;
    char* getfirst()const;
    char getmiddle()const;
    char* getlast()const;
    name& operator=(const name&);
    ~name();
};
ostream& operator<<(ostream& os , const name& obj);
#endif