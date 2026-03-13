#include <iostream>

// Function to check if a character is an English letter (A-Z or a-z)
bool isLetter(char c) {
    return (c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z');
}

// Function to count words made of letters, separated by non-letters
int wordCounter(int size, char characters[]) {
    int wordCount = 0;
    bool inWord = false;

    for (int i = 0; i < size; i++) {
        if (isLetter(characters[i])) {
            if (!inWord) {
                // We've entered a new word
                wordCount++;
                inWord = true;
            }
        } else {
            // We are now outside a word
            inWord = false;
        }
    }

    return wordCount;
}

int main() {
    char input[] = {'H','e','l','l','o',' ','W','o','r','l','d','!',' ','1','2','3',' ','T','e','s','t'};
    int size = sizeof(input) / sizeof(input[0]);

    int result = wordCounter(size, input);
    std::cout << "Word count: " << result << std::endl;

    return 0;
}
