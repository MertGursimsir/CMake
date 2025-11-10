cmake_minimum_required(VERSION 3.0.0)

#message("Hello World")

set(NAME Mert Gürşimşir Mürşimşir)
set(HEIGHT 187)
#message("Hello ${NAME}, my height is ${HEIGHT}")


set(NAME Alice)
set(Alice Bob)
#message(NAME${NAME}${${NAME}})


set(VAR a b c;d "e;f" 2.7 "Hello There")
list(APPEND VAR 1.6 XX)
message(${VAR})

list(REMOVE_AT VAR 2 -3)
message(${VAR})

list(REMOVE_ITEM VAR a 2.7)
message(${VAR})

list(INSERT VAR 2 XX 2.7)
message(${VAR})

list(REVERSE VAR)
message(${VAR})

list(REMOVE_DUPLICATES VAR)
message(${VAR})

list(SORT VAR)
message(${VAR})



list(SUBLIST VAR 2 3 sl2)
message(${sl2})



set(VAR "MERT GÜRŞİMŞİR")
string(FIND ${VAR} "GÜR" find_var)
message(${find_var})


string(REPLACE "ŞİMŞİR" "ŞİMŞEK" replaced_var ${VAR})
message(${replaced_var})

string(PREPEND replaced_var "DENİZ")
message(${replaced_var})

string(APPEND replaced_var "ŞİMŞİR")
message(${replaced_var}) 

string(TOLOWER ${replaced_var} lower_case_var)
message(${lower_case_var})

string(TOUPPER ${replaced_var} upper_case_var)
message(${upper_case_var})

string(COMPARE EQUAL ${upper_case_var} "DENİZMERTs GÜRŞİMŞEKŞİMŞİR" is_equal)
message(${is_equal})