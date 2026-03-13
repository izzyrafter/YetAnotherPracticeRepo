#include <iostream>


int find2ndLargest(int size, int arr[]) {

    if (size < 2) return -1; // Not enough elements

    // First Pass: Find largest
    int largest = arr[0];
    for (int i = 1; i < size; i++) {
        if (arr[i] > largest)
            largest = arr[i];
    }

    // Second Pass: Find second largest
    int secondLargest = -1;
    for (int i = 0; i < size; i++) {
        if (arr[i] != largest && arr[i] > secondLargest) {
            secondLargest = arr[i];
        }
    }

    // If secondLargest is still -1, all elements might be equal
    return (secondLargest == -1) ? -1 : secondLargest;
}

int main(){

std::cout <<"*****SecondLargest*****"<<std::endl;

int arrSecondLargest[] = {20, 10, 6, 36, 88, 69};
    int size2nd = sizeof(arrSecondLargest) / sizeof(arrSecondLargest[0]);//to get the number of elements you have to divide the size of the array by the size of an element

    int result = find2ndLargest(size2nd, arrSecondLargest);

    if (result != -1) {//-1 suggests there are no elements in the array
        std::cout << "Second largest element is: " << result << std::endl;
    } else {
        std::cout << "Second largest element not found." << std::endl;
    }

	std::cout << std::endl;

}