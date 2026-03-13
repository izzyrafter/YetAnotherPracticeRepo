#include <iostream>
using namespace std;

bool insertElement(int& size, int& count, int arr[], int elementToInsert, int insertIndex){
//check if there's room in the array
if(count >= size || insertIndex < 0 || insertIndex > count){
    return false;
}

//shift elements to the right
for(int i = count-1; i >= insertIndex; i--){
    arr[ i + 1] = arr[i];
}

//insert the element
arr[insertIndex] = elementToInsert;

//update the count
count++;

return true;

}


int main(){
cout << "*****Insert Element*****" <<endl;
int size = 10;
int arr[size] = {1,2,3,4,6};
int count = 5;

if(insertElement(size, count, arr, 5, 3)){
    cout<< "ELement successfully inserted. New array:" <<endl;
   
    for(int i = 0; i < count; i ++){
        cout << arr[i] << endl;
    }
}
else{
    cout <<"Element not added" <<endl;
}


}
