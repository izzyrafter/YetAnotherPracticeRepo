#include <iostream>
using namespace std;

int rotateLeft(int size, int arr[])
{
    if (size <= 1) return -1;  // Nothing to rotate

    int first = arr[0];  // Save the first element

    // Shift everything left
    for (int i = 0; i < size - 1; i++) {
        arr[i] = arr[i + 1];
    }

    arr[size - 1] = first;  // Place first element at the end

    return 0;  // Success
}

int main(){
    int arr[] = {10, 20, 30, 40, 50};
    int size = sizeof(arr) / sizeof(arr[0]);

    

    cout << "Before rotation: ";
    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    rotateLeft(size, arr);

    cout << "After left rotation: ";
    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}