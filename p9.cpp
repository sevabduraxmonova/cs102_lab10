#include <iostream>

int main(){
    int a,b,c;
    std::cout<<"Enter the numbers: ";
    std::cin>>a>>b>>c;
    int *ptrA, *ptrB, *ptrC;
    ptrA=&a;
    ptrB=&b;
    ptrC=&c;
    if (*ptrC>*ptrB) {
        if(*ptrB>*ptrA) {
            std::cout<<"Minimum is = " << *ptrA << '\n';
        }
        else {
            std::cout<<"Minimum is = " << *ptrB << '\n';
        }
    }else {
        if(*ptrA>*ptrC) {
            std::cout<<"Minimum is = " << *ptrC << '\n';
        }
        else {
            std::cout<<"Minimum is = " << *ptrA << '\n';
        }
    }
    return 0;
}