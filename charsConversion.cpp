#include <iostream>
using namespace std;

int input5charstoconvert(){

    int returnInt = 0;
    char inputChar;

    for(int i = 0; i < 5; i++){
        cin >> inputChar;
        //check if it's a digit
        if(inputChar >= '0' && inputChar <= '9'){
            //convert the char to an int and multiply each time to create one integer
            returnInt = returnInt * 10 + (inputChar - '0');
        }


    }
    return returnInt;
}

int main(){

    cout <<"*****5 Chars To Int*****" << endl;
    int convertedInt = input5charstoconvert();
    cout << convertedInt << endl;

}