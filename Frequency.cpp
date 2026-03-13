#include <iostream>

int frequencyCount(int size, int arr[], int value)
{
    int count = 0;

    for (int i = 0; i < size; i++) {
        if (arr[i] == value) {
            count++;
        }
    }

    return count;
}

int main(){
    int arr[] = {1, 3, 5, 3, 7, 3, 9};
    //number of elements in the array
    int sizeArr = sizeof(arr) / sizeof(arr[0]);
    int value = 3;

    int count = frequencyCount(sizeArr, arr, value);
    std::cout << "The value " << value << " appears " << count << " times in the array." << std::endl;

    return 0;
}

