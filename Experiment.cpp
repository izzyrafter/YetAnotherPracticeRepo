#include <iostream>

int drawTriangle(){
    for(int i = 0; i < 4; i++){
        for(int j = 0; j < i+1; j++){
        std::cout << "A" ;
        }
        std::cout << std::endl;
    }
return 0;
}

int main(){
    drawTriangle();
    return 0;
}