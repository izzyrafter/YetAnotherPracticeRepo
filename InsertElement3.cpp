#include <iostream>
using namespace std;

bool insertElement(int& size, int& count, int arr[], int elementToInsert, int insertIndex){

    //check if there's room in array and other safety checks- if
    if(count >= size || elementToInsert < 0 || insertIndex > count){
    return false;
}    
    //Right shift to make space for the new element
    //start from the end of the count and work to the position where I want to insert the new element
    for(int i  = count-1; i >= insertIndex ; i--){
            arr[i+1] = arr[i];
            
    }
    //insert the element
    arr[insertIndex]= elementToInsert;

    //update the count
    count++; 

return true;
}


int main(){
int size  = 10;
int arr[10]= {1, 2, 3, 5, 6};//always automatically passed by reference
int count = 5;

if(insertElement(size, count, arr, 4, 3)){
    cout << "Element added successfully. New array: " <<endl;

    for(int i = 0; i < count; i++){
        cout << arr[i] << endl;
    }
}


}
