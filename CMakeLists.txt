cmake_minimum_required(VERSION 3.10)
project(HelloWorld LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Place runtime output (exe) into the build directory so launch.json path matches
set(CMAKE_RUNTIME_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR})
 
if(MSVC)
	# Make MSVC report a correct __cplusplus value
	add_compile_options("/Zc:__cplusplus")
endif()

# Utility: print the value of a variable whose name is passed in
function(print_var varname)
	message(STATUS "--------------------------------------------------")
	if(DEFINED ${varname})
		message(STATUS "${varname} = ${${varname}}")
	else()
		message(STATUS "${varname} is not defined")
	endif()
    message(STATUS "--------------------------------------------------")
endfunction()
 
print_var(DEBUG_APP) 
if(DEBUG_APP)
	add_compile_definitions(DEBUG_APP_ENABLED=1)
else()
	add_compile_definitions(DEBUG_APP_ENABLED=0)
endif()
 
add_executable(HelloWorld src/main.cpp)