#include <iostream>
using namespace std;

bool deleteElement(int& size, int& count, int arr[], int deleteIndex)
{
    //safety check
    if(deleteIndex < 0 || deleteIndex >= count){
        return false;
    }
    //left shift and overwrite the element to delete
    for(int i = deleteIndex; i < count; i++){
        arr[i] = arr[i+1];
    }
    //decrement the count
    count--;

    return true;
}

int main(){
    int size = 10;
    int count = 5;
    int arr[size] = {10, 20, 30, 40, 50};

    if(deleteElement(size, count, arr, 2)){
        cout << "Successful deletion. New array: " <<endl;
        for(int i = 0; i < count; i++){
            
            cout << arr[i] <<endl; 
            
        }
       
    }
    else{
        cout << "Deletion not successful" <<endl;
    }


}