#include <iostream>

bool deleteElement(int& size4, int& count2, int arr8[], int deleteIndex)
{
    //safety check
    if (deleteIndex < 0 || deleteIndex >= count2) {
        return false;
    }
    //left shift elements thereby overwriting the deleteIndex, start from deleteIndex and go all the way to count
    for (int i = deleteIndex; i < count2 - 1; i++) {
        arr8[i] = arr8[i + 1];
    }
    //decrement count
    count2--;

    return true;
}

int main(){
    
std::cout << "*****Delete Element*****" << std::endl;

int size4 = 10;
int arr8[size4] = {10, 20, 30, 40, 50};
int count2 = 5;

//int deleteIndex = 3;

if (deleteElement(size4, count2, arr8, 3)) {
    std::cout << "Deleted successfully. New array: ";
    for (int i = 0; i < count2; i++) {
        std::cout << arr8[i] << " ";
    }
    std::cout << std::endl;
} else {
    std::cout << "Deletion failed." << std::endl;
}
std::cout << std::endl;

}