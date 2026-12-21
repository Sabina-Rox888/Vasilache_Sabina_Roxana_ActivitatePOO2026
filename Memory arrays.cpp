#include <iostream>
#include <cstring>

void NewArrays() {
    int* p = new int[5];

    for (int i = 0; i < 5; ++i) {
        p[i] = i;
    }

    delete[] p;
}

void Strings() {
    char* p = new char[4];

    std::strcpy(p, "C++");

    std::cout << p << std::endl;

    delete[] p;
}

int main() {
    Strings();
    return 0;
}
