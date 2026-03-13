#include <iostream>
using namespace std;

int convertBinToDec(int binaryNum){

    int p = 1;
    int lastdigit;
    int sum = 0;

    while(binaryNum > 0){

        lastdigit = binaryNum % 10;//isolate last digit
        sum = sum + (lastdigit * p);
        p = p*2;
        binaryNum = binaryNum/10;
    }

return sum;

}

int main(){
int answer = convertBinToDec(11111);
cout << answer;
}
