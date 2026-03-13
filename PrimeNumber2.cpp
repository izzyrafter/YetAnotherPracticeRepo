#include <iostream>

bool isAPrimeNumber(int numberToTest){

    for(int i = 2; i < numberToTest; i++){
        if(numberToTest % i == 0){
            return false;
        }
       
    }

return true;

}

int main(){
    if (isAPrimeNumber(17)) {
        std::cout << "yes" << std::endl;
    } else {
        std::cout << "no" << std::endl;
    }

    if (!isAPrimeNumber(4)) {
        std::cout << "yes" << std::endl;
    } else {
        std::cout << "no" << std::endl;
    }
    
}