#include <iostream>

using namespace std;

int input5CharsConvertToInt()
{
	int returnInt = 0;
	char inputChar;
	
	for (int i = 0; i < 5; i++)
	{
		cin >> inputChar;
		//check if its a digit.
        if(inputChar >= '0' && inputChar <= '9'){
            returnInt = returnInt * 10 + (inputChar - '0');
        }
		

	}
	return returnInt;
}

int main(){
cout << "*****5 chars to int*****" << endl;
	int convertedInt = input5CharsConvertToInt();
	cout << convertedInt << endl;
}
