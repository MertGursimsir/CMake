#include <iostream>
#include "my_math/addition.h"
#include "my_math/division.h"
#include "my_print/print_result.h"


int main(){
    float first, second, result_add, result_div;

    std::cout << "Enter first number\t";
    std::cin >> first;
    std::cout << "Enter second number\t";
    std::cin >> second;

    result_add = addition(first, second);
    result_div = division(first, second);

    print_result("Addition", result_add);
    print_result("Division", result_div);
    
    return 0;
}