#ifndef INT_STACK_H
#define INT_STACK_H

#include <exception>
#include <string>

class StackError : public std::exception {
    std::string msg;
public:
    StackError(const std::string& m);
    const char* what() const noexcept override;
};

class IntStack {
private:
    int* data;
    int capacity;
    int top;

public:
    IntStack(int cap);
    ~IntStack();

    void push(int val);
    int pop();
    bool isEmpty() const;
    bool isFull() const;
};

#endif
