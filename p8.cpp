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
        if(*ptrC>*ptrA) {
            std::cout<<"Maximum is = " << *ptrC << '\n';
        }
        else {
            std::cout<<"Maximum is = " << *ptrA << '\n';
        }
    }else {
        if(*ptrA>*ptrB) {
            std::cout<<"Maximum is = " << *ptrA << '\n';
        }
        else {
            std::cout<<"Maximum is = " << *ptrB << '\n';
        }
    }
    return 0;
}