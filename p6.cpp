#include <iostream>

int main() {
    int a, b, *ptrA, *ptrB, sum=0;
    std::cin>>a>>b;
    ptrA=&a;
    ptrB=&b;
    sum=*ptrA+*ptrB;
    std::cout<<sum;

}