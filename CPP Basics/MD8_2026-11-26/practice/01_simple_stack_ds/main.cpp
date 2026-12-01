#include "IntStack.h"
#include <iostream>

int main() {
    IntStack st(2);

    try {
        st.pop();
    } catch (const StackError& e) {
        std::cout << "Empty test: " << e.what() << "\n";
    }

    st.push(10);
    st.push(20);

    try {
        st.push(30);
    } catch (const StackError& e) {
        std::cout << "Full test: " << e.what() << "\n";
    }

    std::cout << "Popped: " << st.pop() << "\n";
    std::cout << "Popped: " << st.pop() << "\n";
    return 0;
}
