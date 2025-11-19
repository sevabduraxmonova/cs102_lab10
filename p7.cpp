#include <iostream>

int main() {
    int a, b, *ptrA, *ptrB, product=0;
    std::cin>>a>>b;
    ptrA=&a;
    ptrB=&b;
    product=(*ptrA)*(*ptrB);
    std::cout<<product;

}