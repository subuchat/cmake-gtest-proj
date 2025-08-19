** Different Build and Unit test configuration **
# g++ build way
g++  ./src/hello-world.cpp -o helloworld

## Run the programm
./helloworld 

** Build using a Single CMakeLists.txt file **

# Cmake file creation : CmakeLists.txt
Make separate build folder , so that cmake can run from there.
As it generates many files.
Command : $cmake ..
          $cmake --build .  # To build the program.
          $./HelloWorld     # To run the program

** Build using splitted cmake files , individual folder/proj build responsibility **

## Cmake file creation.

Rename earlier CMakeLists.txt as CMakeLists1.txt
Now . create 2 separate CMakerLists.txt files , one in root and other inside src

cmake-gtest-proj/
├── CMakeLists.txt
└── Helloworld/
    ├── CMakeLists.txt
    └── src/
        └── hello-world.cpp
        |__CMakeLists.txt [ this to build helloword.cpp]
    -- CmakeLists.txt [ Root Cmake file ]  
Use add_subdirectory() to transfer the build responsibility towards src Cmake

Command : $cmake ..
          $cmake --build .  # To build the program.
          $./HelloWorld     # To run the program