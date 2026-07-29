#include <iostream>

int main() {

    auto lang = "C++";
    std::cout << "Hello and welcome to " << lang << "!\n";
    for (int i = 1; i <= 5; i++) {


        std::cout << "i = " << i << std::endl;
        if (i == 3) {
            break;
        }
    }
    /*
    for (int i = 1; i <= 5; i++) {
        if (i == 3) {
            continue;
        }
        std::cout << "i = " << i << std::endl;
    }
    */


    return 0;
}