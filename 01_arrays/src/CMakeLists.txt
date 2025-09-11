cmake_minimum_required(VERSION 3.10)

project(ArrayProj LANGUAGES CXX)

# Set the source file(s) location
#set(SOURCE_FILES *.cpp)
file(GLOB SOURCE_FILES *.cpp)

add_executable(ArrayProj ${SOURCE_FILES})