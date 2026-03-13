#include <iostream>

bool threeMovies(int flightLength, int movieLengths[], int size) {
    for (int i = 0; i < size - 2; i++) {
        for (int j = i + 1; j < size - 1; j++) {
            for (int k = j + 1; k < size; k++) {
                for( int l = k + 1; l < size; l++)
                if (movieLengths[i] + movieLengths[j] + movieLengths[k] + movieLengths[l ]== flightLength) {
                    return true;
                }
            }
        }
    }
    return false;
}

int main() {
    int flightLength = 240;
    int movieLengths[] = {90, 40, 73, 70, 60, 30};
    int size = sizeof(movieLengths) / sizeof(movieLengths[0]);

    if (threeMovies(flightLength, movieLengths, size)) {
        std::cout << "Four movies found that match the flight length!" << std::endl;
    } else {
        std::cout << "No four movies fit exactly into the flight time." << std::endl;
    }

    return 0;
}