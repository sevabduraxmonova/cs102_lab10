#include <iostream>

int main() {
    int a, b, *ptrA, *ptrB;
    std::cin>>a>>b;
    ptrA=&a;
    ptrB=&b;
    std::cout<<*ptrA<<" "<<*ptrB;
}