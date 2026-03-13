#include <iostream>

bool isAPrimeNumber(int numbertoTest)
{
    for(int i = 2; i < numbertoTest; i++){
        if(numbertoTest % i == 0){
            return false;
        }
    }
	return true;
}

int main(){
    if (isAPrimeNumber(133))
	{
		std::cout << "yes" << std::endl;
	}
	else {
		std::cout << "no" << std::endl;
	}

if (!isAPrimeNumber(4))
	{
		std::cout << "yes" << std::endl;
	}
	else {
		std::cout << "no" << std::endl;
    }
}