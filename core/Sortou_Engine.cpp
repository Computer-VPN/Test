#include "Sortout_Engine.hpp"
#include <chrono>

#include <iostream>



int main() {
    auto start = chrono::steady_clock::now();
    Error_Code_Finder();
    int num_of_num_to_add = 4;
    Window_Focus.Num_Input_Engine1 = 12;
    Window_Focus.Num_Input_Engine2 = 7;
    Window_Focus.Num_Input_Engine3 = 5;
    Window_Focus.Num_Input_Engine4 = 3;
    int real_result = Addition(num_of_num_to_add);
    std::cout << real_result << "\n";
    auto end = chrono::steady_clock::now();

auto duration = chrono::duration_cast<chrono::microseconds>(end - start);

cout << "\nRuntime: " << duration.count() << " microseconds\n";
}