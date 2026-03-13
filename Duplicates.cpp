#include <iostream>
using namespace std;

bool isDuplicate(int arr[], int index) {
    for (int j = 0; j < index; j++) {
        if (arr[index] == arr[j]) {
            return true;  // Found a previous occurrence
        }
    }
    return false;  // It's unique up to this point
}

int countDuplicates(int size, int arr[]) {
    int count = 0;

    for (int i = 0; i < size; i++) {
        bool isDuplicate = false;

        // Skip already counted duplicates
        for (int j = 0; j < i; j++) {
            if (arr[i] == arr[j]) {
                isDuplicate = true;
                break;
            }
        }

        if (isDuplicate) continue;

        // Count how many times arr[i] appears in the rest of the array
        int freq = 0;
        for (int k = i + 1; k < size; k++) {
            if (arr[i] == arr[k]) {
                freq++;
            }
        }

        if (freq > 0) {
            count++;  // it's a duplicate (appears at least twice)
        }
    }

    return count;
}

#include <iostream>

int main() {
    int arr[] = {1, 2, 3, 2, 3, 4, 5, 1};
    int size = sizeof(arr) / sizeof(arr[0]);

    int result = countDuplicates(size, arr);
    std::cout << "Total duplicate elements: " << result << std::endl;

    return 0;
}

