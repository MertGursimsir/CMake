cmake_minimum_required(VERSION 3.0.0)
# set(VAR YES)

# if (DEFINED VAR)
#     message("mert")
# endif()

# if (COMMAND target_link_libraries)
#     message("linking")
# endif()


# set(VAR a)

# while (NOT VAR STREQUAL "aaaaaaaaaaa")
#     set(VAR ${VAR}a)
#     message(${VAR})
# endwhile()


# set(Name a)
# message(${Name})
# message("${Name}")

#######################################3
# function(mert_func var1 var2 var3 var4)
#     message("hello i am ${ARGV5}")
# endfunction()

# set(name mert)
# message(${name})
# mert_func(name aytekin nurdan özge ahsen)



#######################################3

set(MY_VAR 12)
message(${MY_VAR})
add_subdirectory(demo_dir)
message(${MY_VAR})