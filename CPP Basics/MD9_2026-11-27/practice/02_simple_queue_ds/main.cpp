#include "SimpleQueue.h"
#include <iostream>

int main() {
    SimpleQueue q(2);
    q.enqueue(100);
    q.enqueue(200);

    try {
        q.enqueue(300);
    } catch (const QueueError& e) {
        std::cout << "Overflow: " << e.what() << "\n";
    }

    std::cout << "Dequeued: " << q.dequeue() << "\n";
    std::cout << "Dequeued: " << q.dequeue() << "\n";
    return 0;
}
