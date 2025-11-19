#include <iostream>

void playerHealth(){
    static int health = 0;
    health += 1;
    std::cout<<health<<"\n";
}

int main(){
    playerHealth();
    playerHealth();
    playerHealth();
    return 0;
}