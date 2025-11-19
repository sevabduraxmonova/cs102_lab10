#include <iostream>

int main() {
    int temp[31];
    std::cout << "Enter 31 temp values: ";
    for (int i = 0; i < 31; i++)
        std::cin >> temp[i];

    int x;
    std::cout << "Enter comparison temp:";
    std::cin >> x;

    int *ptr = temp;

    for (int i=0; i<31; i++) {
        if (*(ptr+i)<x) {
            std::cout << "First day with temp " << x << "is day: " << i+1 << std::endl;
            break;
        }
    }

    return 0;

}