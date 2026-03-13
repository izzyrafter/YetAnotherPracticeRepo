#include <iostream>

using namespace std;

int rotateLeft(int size, int arr[]){

//nothing to rotate
if (size <= 1){
return -1;
}
//save the first element in a temp variable as it will be overwritten
int first = arr[0];

//left shift the fuck out of it
for(int i = 0; i < size - 1; i++){
    arr[i] = arr[i+1];
}

//put the content of first into the last index
arr[size-1] = first;

return 0;
}



int main(){
    //declare and fill array
    int arr[] = {10, 20, 25, 30, 50};
    //get num of elements
    int size = sizeof(arr)/sizeof(arr[0]);

    rotateLeft(size, arr);

    cout << "Array after rotation: ";

    for(int i = 0; i < size; i++){
        cout <<  arr[i] << " ";
    }


}