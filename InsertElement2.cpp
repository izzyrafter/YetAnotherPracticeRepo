#include <iostream>

using namespace std;

bool insertElement(int& size3, int& count, int arr7[], int elementToInsert, int insertIndex)
{
    // Check if there's room in the array
    if (count >= size3 || insertIndex < 0 || insertIndex > count) {
        return false;
    }

    // Shift elements to the right to make space
    for (int i = count-1; i >= insertIndex; i--) {
        arr7[i + 1] = arr7[i];
    }

    // Insert the new element
    arr7[insertIndex] = elementToInsert;

    // Update the count
    count++;

    return true;
}
 


int main(){
    
    

    std::cout << "*****Insert Element*****" << std::endl;
	int size3 = 10;
    int arr7[10] = {1, 2, 3, 4, 5};
    int count = 5;

    if (insertElement(size3, count, arr7, 65, 4)) {
        std::cout << "Inserted successfully. New array: ";
        for (int i = 0; i < count; i++) {
            std::cout << arr7[i] << " ";
        }
    } else {
        std::cout << "Insertion failed." <<std::endl;
    }
	std::cout << std::endl;
	std::cout << std::endl;


    return 0;
}
