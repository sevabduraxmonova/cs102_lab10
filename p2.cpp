#include <iostream>

int main() {
    std::string *ptr, a;
    std::cin >> a;
    ptr=&a;
    std::cout<<&ptr;
}