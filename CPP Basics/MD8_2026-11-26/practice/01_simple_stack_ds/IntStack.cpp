#include "IntStack.h"

StackError::StackError(const std::string& m) : msg(m) {}
const char* StackError::what() const noexcept { return msg.c_str(); }

IntStack::IntStack(int cap) : data(new int[cap]), capacity(cap), top(-1) {}

IntStack::~IntStack() {
    delete[] data;
    data = nullptr;
}

bool IntStack::isEmpty() const { return top == -1; }
bool IntStack::isFull() const { return top + 1 == capacity; }

void IntStack::push(int val) {
    if (isFull()) throw StackError("Stack is FULL");
    data[++top] = val;
}

int IntStack::pop() {
    if (isEmpty()) throw StackError("Stack is EMPTY");
    return data[top--];
}
