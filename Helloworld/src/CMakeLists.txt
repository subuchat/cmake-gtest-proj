cmake_minimum_required(VERSION 3.10)

project(HelloWorld LANGUAGES CXX)

# Set the source file(s) location
set(SOURCE_FILES hello-world.cpp)

add_executable(HelloWorld ${SOURCE_FILES})