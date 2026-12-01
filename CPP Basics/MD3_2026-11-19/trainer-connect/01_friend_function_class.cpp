#include <iostream>

class SecretBox {
private:
    int code;

public:
    SecretBox(int c) : code(c) {}

    friend void showCode(const SecretBox& b);
    friend class Inspector;
};

void showCode(const SecretBox& b) {
    std::cout << "Friend function reads code = " << b.code << "\n";
}

class Inspector {
public:
    void resetCode(SecretBox& b) {
        b.code = 0;
        std::cout << "Friend class reset code to " << b.code << "\n";
    }
};

int main() {
    SecretBox box(1234);
    showCode(box);

    Inspector ins;
    ins.resetCode(box);
    showCode(box);
    return 0;
}
