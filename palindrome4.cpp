#include <iostream>
using namespace std;

int Reversed(int testNumber){
    int reversedNumber = 0;
    int lastDigit;

    while(testNumber != 0){
        lastDigit = testNumber % 10;
        reversedNumber = reversedNumber * 10 + lastDigit;
        testNumber = testNumber/10;

    }
    return reversedNumber;
}

bool isAPalindrome(int testNumber){
    if(testNumber == Reversed(testNumber)){
        return true;
    }
    else{
        return false;
    }
}

int main(){
    
int userInput = 0;
cout << "Enter a number: " <<endl;
cin >> userInput;    

if(isAPalindrome(userInput)){
    cout << "This is a palindrome!" <<endl;
}
else{
    cout <<"This isn't a palindrome!" <<endl;
}
}