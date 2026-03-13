#include <iostream>



void drawRightAngledTriangle()
{
	for(int i = 0; i < 4; i++){
        for(int j = 0; j < i+1 ; j++){
            std::cout << "A";
        
        }
            std::cout << std::endl;
    }
}
int main(){
    std::cout << "Triangles" << std::endl;
	drawRightAngledTriangle();
}
