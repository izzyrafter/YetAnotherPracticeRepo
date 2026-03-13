#include <iostream>

int main() {
    int height = 4;

    for (int i = 1; i <= 2 * height - 1; i++) {
        int limit;

        if (i <= height) {
            limit = i;
        } else {
            limit = 2 * height - i;
        }

        for (int j = 0; j < limit; j++) {
            std::cout << "A";
        }

        std::cout << std::endl;
    }

    return 0;
}