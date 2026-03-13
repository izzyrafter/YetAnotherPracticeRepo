#include <iostream>

bool twoMovies(int flightLength, int movieLengths[], int size) {
    // Check all pairs
    for (int i = 0; i < size; i++) {
        for (int j = i + 1; j < size; j++) {
            if (movieLengths[i] + movieLengths[j] == flightLength) {
                return true;  // Found a pair
            }
        }
    }
    return false;  // No pair found
}

int main() {
    int flightLength = 120;
    int movieLengths[] = {60, 90, 30, 75, 20};
    int size = sizeof(movieLengths) / sizeof(movieLengths[0]);

    if (twoMovies(flightLength, movieLengths, size)) {
        std::cout << "Two movies found that match the flight length!" << std::endl;
    } else {
        std::cout << "No two movies fit exactly into the flight time." << std::endl;
    }

    return 0;
}