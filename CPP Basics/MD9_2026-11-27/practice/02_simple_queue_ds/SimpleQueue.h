#ifndef SIMPLE_QUEUE_H
#define SIMPLE_QUEUE_H

#include <exception>
#include <string>

class QueueError : public std::exception {
    std::string msg;
public:
    QueueError(const std::string& m);
    const char* what() const noexcept override;
};

class SimpleQueue {
private:
    int* arr;
    int capacity;
    int count;

public:
    SimpleQueue(int cap);
    ~SimpleQueue();

    void enqueue(int val);
    int dequeue();
};

#endif
