#include <iostream>
#include "my_math/addition.h"

#include "my_math/division.h"

int main(){
    float first, second, res_add, res_div;
    std::cout<<"ENTER 2 NUMS\n";
    std::cin>>first>>second;
    res_add = addition(first, second);
    res_div = division(first, second);

    std::cout << "Addition result:\t" <<res_add<<"\nDivision result:\t"<<res_div<<std::endl;

    return 0;
}
