#include <iostream>

int main() {
    std::string a;
    std::cin >> a;
    std::string *ptr;
    ptr=&a;
    std::cout<<ptr;
    return 0;
}