#include "SimpleQueue.h"

QueueError::QueueError(const std::string& m) : msg(m) {}
const char* QueueError::what() const noexcept { return msg.c_str(); }

SimpleQueue::SimpleQueue(int cap) : arr(new int[cap]), capacity(cap), count(0) {}

SimpleQueue::~SimpleQueue() {
    delete[] arr;
    arr = nullptr;
}

void SimpleQueue::enqueue(int val) {
    if (count >= capacity) throw QueueError("Queue is FULL");
    arr[count++] = val;
}

int SimpleQueue::dequeue() {
    if (count == 0) throw QueueError("Queue is EMPTY");
    int first = arr[0];
    for (int i = 1; i < count; ++i) {
        arr[i - 1] = arr[i];
    }
    --count;
    return first;
}
