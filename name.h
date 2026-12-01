#ifndef NAME_H
#define NAME_H

class Name {
private:
    char* first;
    char middle;
    char* last;

public:
    Name(const char* first, char middle, const char* last);
    Name(const Name& other);
    Name& operator=(const Name& other);
    ~Name();

    void print() const;
};

#endif
