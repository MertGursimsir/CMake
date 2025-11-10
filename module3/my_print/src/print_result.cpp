#include <iostream>
#include "my_print/print_result.h"

void print_result(std::string result_type, float res){
    std::cout << result_type << " result:\t" << res <<std::endl;
}