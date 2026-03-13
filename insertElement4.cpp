#include <iostream>
using namespace std;

bool insertElement(int& size, int& count, int arr[], int elementToInsert, int insertIndex)
{

    //check if there's room in array, and other safety checks
    if(count > size || insertIndex < 0 || count < insertIndex){
        return false;
    }

    //right shift to make space for new element
    for(int i = count-1; i >= insertIndex; i--){
        arr[i+1] = arr[i];
    }
    //insert new element 
    arr[insertIndex] = elementToInsert;

    //update the count
    count++;

return true;	
}

int main(){
    int size = 10;
    int arr[10] = {10,20,30,40,50};
    int count = 5;

    if(insertElement(size, count, arr, 5, 3)){
        cout << "Element added successfully. New array: " << endl;
    }

    for(int i = 0; i < count; i++){
        cout << arr[i] << endl;
    }


}