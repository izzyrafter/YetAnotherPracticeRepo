#include <iostream>
using namespace std;

int UpsideDownTriangle(){

for(int i = 4; i > 0; i--){           //Go from 4, down to 1
        for(int j = 0; j < i; j++){
            cout << "A";
        }
        cout << endl;
    }
    return 0;
}


int main(){
    UpsideDownTriangle();
    return 0;
}
