#include <iostream>

bool threeMovies(int flightLength, int movieLengths[], int size) {
    for (int i = 0; i < size - 2; i++) {
        for (int j = i + 1; j < size - 1; j++) {
            for (int k = j + 1; k < size; k++) {
                if (movieLengths[i] + movieLengths[j] + movieLengths[k] == flightLength) {
                    return true;
                }
            }
        }
    }
    return false;
}

int main() {
    int flightLength = 180;
    int movieLengths[] = {90, 40, 50, 70, 60, 30};
    int size = sizeof(movieLengths) / sizeof(movieLengths[0]);

    if (threeMovies(flightLength, movieLengths, size)) {
        std::cout << "Three movies found that match the flight length!" << std::endl;
    } else {
        std::cout << "No three movies fit exactly into the flight time." << std::endl;
    }

    return 0;
}