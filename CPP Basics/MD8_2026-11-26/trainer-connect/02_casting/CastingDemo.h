#ifndef CASTING_DEMO_H
#define CASTING_DEMO_H

class Base {
public:
    virtual ~Base() {}
};

class DerivedA : public Base {
public:
    void greetA() const;
};

class DerivedB : public Base {
public:
    void greetB() const;
};

void legacyPrint(char* text);

#endif
