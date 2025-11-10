#[[ cmake_minimum_required(VERSION 3.0.0)

project(MY_MATH_TEST VERSION 1.0.0)

find_package(my_math)

#]]
if(my_math_FOUND)
    message("my_math found")
    add_executable(calc main.cpp)
    target_link_libraries(calc my_math)
else()
    message(FATAL_ERROR "my_math not found")
endif()

#[==[ This is comment line 1
      This is comment line 2
      #[=[This is comment line 3
          This is comment line 4
          #[[This is comment line 5
          #]]This is comment line 6
          This is comment line 7
      #]=]This is comment line 8
      This is comment line 9
#]==]
