#include <iostream>

int main() {
    std::string a;
    std::cin>>a;
    std::string *ptr=&a;
    std::cout<<*ptr;

}