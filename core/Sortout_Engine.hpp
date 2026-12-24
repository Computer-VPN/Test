
#pragma once

extern int num_of_num_to_add;
extern int num_of_num_to_subtract;
extern int num_of_num_to_divide;
extern int num_of_num_to_multiply;



#include <iostream>

using namespace std;




class Data_Vault_Main{
    public:

    //Booleans

    bool Ready_To_Start = false;
    bool Calculation_Done = false;
    bool Data_Ready = false;
    bool Main_Data_Ready = false;
    bool Remember_Me = false;
    bool Login = false;
    bool Engine_Loaded = false;

    //Integers

    int status = 0;
    int Error_Code = 0;
    int Files_Loaded = 0;
    int Num_Input_Engine1 = 0;
    int Num_Input_Engine2 = 0;
    int Num_Input_Engine3 = 0;
    int Num_Input_Engine4 = 0;
    int Num_Input_Engine5 = 0;
    int Num_Input_Engine6 = 0;
    int Num_Input_Engine7 = 0;
    int Num_Input_Engine8 = 0;
    int Num_Input_Engine9 = 0;
    int Num_Input_Engine10 = 0;
    int Num_Input_Engine11 = 0;
    int Num_Input_Engine12 = 0;
    int file_num1 = 0;
    int file_num2 = 0;
    int file_num3 = 0;

    //Strings

   
    string filename_1;
    string filename_2;
    string filename_3;
    string filename_4;
    string filename_5;
    string Error_Codes;

    Data_Vault_Main(){
        Main_Data_Ready = true;
        Ready_To_Start = true;
    }

};

Data_Vault_Main Window_Focus;
Data_Vault_Main Main;

bool Engine_Working = true;

string Error_Code_Finder (){
    
    while(Engine_Working){

    int times_elapsed = 0;
    times_elapsed++;

    if(times_elapsed == 3){
        Main.Error_Codes = "ENGINE FAITAL ERROR. IMMEDIATE SHUTDOWN.";
        return Main.Error_Codes;
    }

    if(Main.Main_Data_Ready && Main.Ready_To_Start){

        cout << "ENGINE PARAMETERS CHECKED\n\n";
        Engine_Working = true;
        break;
    }
    else{
        cout << "ENGINE PARAMETERS FAILED, RESTARTING...\n";
        continue;

        Engine_Working = false;
    }
    
}

return {};

}

int Addition(int num_of_num_to_add){
    int result = 0;

    if (num_of_num_to_add == 2) {
        result = Window_Focus.Num_Input_Engine1 + Window_Focus.Num_Input_Engine2;
    } else if (num_of_num_to_add == 3) {
        result = Window_Focus.Num_Input_Engine1 + Window_Focus.Num_Input_Engine2 + Window_Focus.Num_Input_Engine3;
    } else if (num_of_num_to_add == 4) {
        result = Window_Focus.Num_Input_Engine1 + Window_Focus.Num_Input_Engine2 + Window_Focus.Num_Input_Engine3 + Window_Focus.Num_Input_Engine4;
    } else if (num_of_num_to_add == 5) {
        result = Window_Focus.Num_Input_Engine1 + Window_Focus.Num_Input_Engine2 + Window_Focus.Num_Input_Engine3 + Window_Focus.Num_Input_Engine4 + Window_Focus.Num_Input_Engine5;
    } else if (num_of_num_to_add == 6) {
        result = Window_Focus.Num_Input_Engine1 + Window_Focus.Num_Input_Engine2 + Window_Focus.Num_Input_Engine3 + Window_Focus.Num_Input_Engine4 + Window_Focus.Num_Input_Engine5 + Window_Focus.Num_Input_Engine6;
    } else if (num_of_num_to_add == 7) {
        result = Window_Focus.Num_Input_Engine1 + Window_Focus.Num_Input_Engine2 + Window_Focus.Num_Input_Engine3 + Window_Focus.Num_Input_Engine4 + Window_Focus.Num_Input_Engine5 + Window_Focus.Num_Input_Engine6 + Window_Focus.Num_Input_Engine7;
    } else if (num_of_num_to_add == 8) {
        result = Window_Focus.Num_Input_Engine1 + Window_Focus.Num_Input_Engine2 + Window_Focus.Num_Input_Engine3 + Window_Focus.Num_Input_Engine4 + Window_Focus.Num_Input_Engine5 + Window_Focus.Num_Input_Engine6 + Window_Focus.Num_Input_Engine7 + Window_Focus.Num_Input_Engine8;
    } else if (num_of_num_to_add == 9) {
        result = Window_Focus.Num_Input_Engine1 + Window_Focus.Num_Input_Engine2 + Window_Focus.Num_Input_Engine3 + Window_Focus.Num_Input_Engine4 + Window_Focus.Num_Input_Engine5 + Window_Focus.Num_Input_Engine6 + Window_Focus.Num_Input_Engine7 + Window_Focus.Num_Input_Engine8 + Window_Focus.Num_Input_Engine9;
    } else if (num_of_num_to_add == 10) {
        result = Window_Focus.Num_Input_Engine1 + Window_Focus.Num_Input_Engine2 + Window_Focus.Num_Input_Engine3 + Window_Focus.Num_Input_Engine4 + Window_Focus.Num_Input_Engine5 + Window_Focus.Num_Input_Engine6 + Window_Focus.Num_Input_Engine7 + Window_Focus.Num_Input_Engine8 + Window_Focus.Num_Input_Engine9 + Window_Focus.Num_Input_Engine10;
    } else if (num_of_num_to_add == 11) {
        result = Window_Focus.Num_Input_Engine1 + Window_Focus.Num_Input_Engine2 + Window_Focus.Num_Input_Engine3 + Window_Focus.Num_Input_Engine4 + Window_Focus.Num_Input_Engine5 + Window_Focus.Num_Input_Engine6 + Window_Focus.Num_Input_Engine7 + Window_Focus.Num_Input_Engine8 + Window_Focus.Num_Input_Engine9 + Window_Focus.Num_Input_Engine10 + Window_Focus.Num_Input_Engine11;
    } else if (num_of_num_to_add == 12) {
        result = Window_Focus.Num_Input_Engine1 + Window_Focus.Num_Input_Engine2 + Window_Focus.Num_Input_Engine3 + Window_Focus.Num_Input_Engine4 + Window_Focus.Num_Input_Engine5 + Window_Focus.Num_Input_Engine6 + Window_Focus.Num_Input_Engine7 + Window_Focus.Num_Input_Engine8 + Window_Focus.Num_Input_Engine9 + Window_Focus.Num_Input_Engine10 + Window_Focus.Num_Input_Engine11 + Window_Focus.Num_Input_Engine12;
    } else {
        Window_Focus.Error_Codes = "Invalid Format";
    }

    return result;
}

int Subtraction( int num_of_num_to_subtract) {
    int result = 0;

    if (num_of_num_to_subtract == 2) {
        result = Window_Focus.Num_Input_Engine1 - Window_Focus.Num_Input_Engine2;
    } else if (num_of_num_to_subtract == 3) {
        result = Window_Focus.Num_Input_Engine1 - Window_Focus.Num_Input_Engine2 - Window_Focus.Num_Input_Engine3;
    } else if (num_of_num_to_subtract == 4) {
        result = Window_Focus.Num_Input_Engine1 - Window_Focus.Num_Input_Engine2 - Window_Focus.Num_Input_Engine3 - Window_Focus.Num_Input_Engine4;
    } else if (num_of_num_to_subtract == 5) {
        result = Window_Focus.Num_Input_Engine1 - Window_Focus.Num_Input_Engine2 - Window_Focus.Num_Input_Engine3 - Window_Focus.Num_Input_Engine4 - Window_Focus.Num_Input_Engine5;
    } else if (num_of_num_to_subtract == 6) {
        result = Window_Focus.Num_Input_Engine1 - Window_Focus.Num_Input_Engine2 - Window_Focus.Num_Input_Engine3 - Window_Focus.Num_Input_Engine4 - Window_Focus.Num_Input_Engine5 - Window_Focus.Num_Input_Engine6;
    } else if (num_of_num_to_subtract == 7) {
        result = Window_Focus.Num_Input_Engine1 - Window_Focus.Num_Input_Engine2 - Window_Focus.Num_Input_Engine3 - Window_Focus.Num_Input_Engine4 - Window_Focus.Num_Input_Engine5 - Window_Focus.Num_Input_Engine6 - Window_Focus.Num_Input_Engine7;
    } else if (num_of_num_to_subtract == 8) {
        result = Window_Focus.Num_Input_Engine1 - Window_Focus.Num_Input_Engine2 - Window_Focus.Num_Input_Engine3 - Window_Focus.Num_Input_Engine4 - Window_Focus.Num_Input_Engine5 - Window_Focus.Num_Input_Engine6 - Window_Focus.Num_Input_Engine7 - Window_Focus.Num_Input_Engine8;
    } else if (num_of_num_to_subtract == 9) {
        result = Window_Focus.Num_Input_Engine1 - Window_Focus.Num_Input_Engine2 - Window_Focus.Num_Input_Engine3 - Window_Focus.Num_Input_Engine4 - Window_Focus.Num_Input_Engine5 - Window_Focus.Num_Input_Engine6 - Window_Focus.Num_Input_Engine7 - Window_Focus.Num_Input_Engine8 - Window_Focus.Num_Input_Engine9;
    } else if (num_of_num_to_subtract == 10) {
        result = Window_Focus.Num_Input_Engine1 - Window_Focus.Num_Input_Engine2 - Window_Focus.Num_Input_Engine3 - Window_Focus.Num_Input_Engine4 - Window_Focus.Num_Input_Engine5 - Window_Focus.Num_Input_Engine6 - Window_Focus.Num_Input_Engine7 - Window_Focus.Num_Input_Engine8 - Window_Focus.Num_Input_Engine9 - Window_Focus.Num_Input_Engine10;
    } else if (num_of_num_to_subtract == 11) {
        result = Window_Focus.Num_Input_Engine1 - Window_Focus.Num_Input_Engine2 - Window_Focus.Num_Input_Engine3 - Window_Focus.Num_Input_Engine4 - Window_Focus.Num_Input_Engine5 - Window_Focus.Num_Input_Engine6 - Window_Focus.Num_Input_Engine7 - Window_Focus.Num_Input_Engine8 - Window_Focus.Num_Input_Engine9 - Window_Focus.Num_Input_Engine10 - Window_Focus.Num_Input_Engine11;
    } else if (num_of_num_to_subtract == 12) {
        result = Window_Focus.Num_Input_Engine1 - Window_Focus.Num_Input_Engine2 - Window_Focus.Num_Input_Engine3 - Window_Focus.Num_Input_Engine4 - Window_Focus.Num_Input_Engine5 - Window_Focus.Num_Input_Engine6 - Window_Focus.Num_Input_Engine7 - Window_Focus.Num_Input_Engine8 - Window_Focus.Num_Input_Engine9 - Window_Focus.Num_Input_Engine10 - Window_Focus.Num_Input_Engine11 - Window_Focus.Num_Input_Engine12;
    } else {
        Window_Focus.Error_Codes = "Invalid Format";
    }

    return result;
}

int Division(int num_of_num_to_divide) {
    int result = 0;

    if (num_of_num_to_divide == 2) {
        result = Window_Focus.Num_Input_Engine1 / Window_Focus.Num_Input_Engine2;
    } else if (num_of_num_to_divide == 3) {
        result = Window_Focus.Num_Input_Engine1 / Window_Focus.Num_Input_Engine2 / Window_Focus.Num_Input_Engine3;
    } else if (num_of_num_to_divide == 4) {
        result = Window_Focus.Num_Input_Engine1 / Window_Focus.Num_Input_Engine2 / Window_Focus.Num_Input_Engine3 / Window_Focus.Num_Input_Engine4;
    } else if (num_of_num_to_divide == 5) {
        result = Window_Focus.Num_Input_Engine1 / Window_Focus.Num_Input_Engine2 / Window_Focus.Num_Input_Engine3 / Window_Focus.Num_Input_Engine4 / Window_Focus.Num_Input_Engine5;
    } else if (num_of_num_to_divide == 6) {
        result = Window_Focus.Num_Input_Engine1 / Window_Focus.Num_Input_Engine2 / Window_Focus.Num_Input_Engine3 / Window_Focus.Num_Input_Engine4 / Window_Focus.Num_Input_Engine5 / Window_Focus.Num_Input_Engine6;
    } else if (num_of_num_to_divide == 7) {
        result = Window_Focus.Num_Input_Engine1 / Window_Focus.Num_Input_Engine2 / Window_Focus.Num_Input_Engine3 / Window_Focus.Num_Input_Engine4 / Window_Focus.Num_Input_Engine5 / Window_Focus.Num_Input_Engine6 / Window_Focus.Num_Input_Engine7;
    } else if (num_of_num_to_divide == 8) {
        result = Window_Focus.Num_Input_Engine1 / Window_Focus.Num_Input_Engine2 / Window_Focus.Num_Input_Engine3 / Window_Focus.Num_Input_Engine4 / Window_Focus.Num_Input_Engine5 / Window_Focus.Num_Input_Engine6 / Window_Focus.Num_Input_Engine7 / Window_Focus.Num_Input_Engine8;
    } else if (num_of_num_to_divide == 9) {
        result = Window_Focus.Num_Input_Engine1 / Window_Focus.Num_Input_Engine2 / Window_Focus.Num_Input_Engine3 / Window_Focus.Num_Input_Engine4 / Window_Focus.Num_Input_Engine5 / Window_Focus.Num_Input_Engine6 / Window_Focus.Num_Input_Engine7 / Window_Focus.Num_Input_Engine8 / Window_Focus.Num_Input_Engine9;
    } else if (num_of_num_to_divide == 10) {
        result = Window_Focus.Num_Input_Engine1 / Window_Focus.Num_Input_Engine2 / Window_Focus.Num_Input_Engine3 / Window_Focus.Num_Input_Engine4 / Window_Focus.Num_Input_Engine5 / Window_Focus.Num_Input_Engine6 / Window_Focus.Num_Input_Engine7 / Window_Focus.Num_Input_Engine8 / Window_Focus.Num_Input_Engine9 / Window_Focus.Num_Input_Engine10;
    } else if (num_of_num_to_divide == 11) {
        result = Window_Focus.Num_Input_Engine1 / Window_Focus.Num_Input_Engine2 / Window_Focus.Num_Input_Engine3 / Window_Focus.Num_Input_Engine4 / Window_Focus.Num_Input_Engine5 / Window_Focus.Num_Input_Engine6 / Window_Focus.Num_Input_Engine7 / Window_Focus.Num_Input_Engine8 / Window_Focus.Num_Input_Engine9 / Window_Focus.Num_Input_Engine10 / Window_Focus.Num_Input_Engine11;
    } else if (num_of_num_to_divide == 12) {
        result = Window_Focus.Num_Input_Engine1 / Window_Focus.Num_Input_Engine2 / Window_Focus.Num_Input_Engine3 / Window_Focus.Num_Input_Engine4 / Window_Focus.Num_Input_Engine5 / Window_Focus.Num_Input_Engine6 / Window_Focus.Num_Input_Engine7 / Window_Focus.Num_Input_Engine8 / Window_Focus.Num_Input_Engine9 / Window_Focus.Num_Input_Engine10 / Window_Focus.Num_Input_Engine11 / Window_Focus.Num_Input_Engine12;
    } else {
        Window_Focus.Error_Codes = "Invalid Format";
    }

    return result;
}

int Multiplication(int num_of_num_to_multiply) {
    int result = 0;

    if (num_of_num_to_multiply == 2) {
        result = Window_Focus.Num_Input_Engine1 * Window_Focus.Num_Input_Engine2;
    } else if (num_of_num_to_multiply == 3) {
        result = Window_Focus.Num_Input_Engine1 * Window_Focus.Num_Input_Engine2 * Window_Focus.Num_Input_Engine3;
    } else if (num_of_num_to_multiply == 4) {
        result = Window_Focus.Num_Input_Engine1 * Window_Focus.Num_Input_Engine2 * Window_Focus.Num_Input_Engine3 * Window_Focus.Num_Input_Engine4;
    } else if (num_of_num_to_multiply == 5) {
        result = Window_Focus.Num_Input_Engine1 * Window_Focus.Num_Input_Engine2 * Window_Focus.Num_Input_Engine3 * Window_Focus.Num_Input_Engine4 * Window_Focus.Num_Input_Engine5;
    } else if (num_of_num_to_multiply == 6) {
        result = Window_Focus.Num_Input_Engine1 * Window_Focus.Num_Input_Engine2 * Window_Focus.Num_Input_Engine3 * Window_Focus.Num_Input_Engine4 * Window_Focus.Num_Input_Engine5 * Window_Focus.Num_Input_Engine6;
    } else if (num_of_num_to_multiply == 7) {
        result = Window_Focus.Num_Input_Engine1 * Window_Focus.Num_Input_Engine2 * Window_Focus.Num_Input_Engine3 * Window_Focus.Num_Input_Engine4 * Window_Focus.Num_Input_Engine5 * Window_Focus.Num_Input_Engine6 * Window_Focus.Num_Input_Engine7;
    } else if (num_of_num_to_multiply == 8) {
        result = Window_Focus.Num_Input_Engine1 * Window_Focus.Num_Input_Engine2 * Window_Focus.Num_Input_Engine3 * Window_Focus.Num_Input_Engine4 * Window_Focus.Num_Input_Engine5 * Window_Focus.Num_Input_Engine6 * Window_Focus.Num_Input_Engine7 * Window_Focus.Num_Input_Engine8;
    } else if (num_of_num_to_multiply == 9) {
        result = Window_Focus.Num_Input_Engine1 * Window_Focus.Num_Input_Engine2 * Window_Focus.Num_Input_Engine3 * Window_Focus.Num_Input_Engine4 * Window_Focus.Num_Input_Engine5 * Window_Focus.Num_Input_Engine6 * Window_Focus.Num_Input_Engine7 * Window_Focus.Num_Input_Engine8 * Window_Focus.Num_Input_Engine9;
    } else if (num_of_num_to_multiply == 10) {
        result = Window_Focus.Num_Input_Engine1 * Window_Focus.Num_Input_Engine2 * Window_Focus.Num_Input_Engine3 * Window_Focus.Num_Input_Engine4 * Window_Focus.Num_Input_Engine5 * Window_Focus.Num_Input_Engine6 * Window_Focus.Num_Input_Engine7 * Window_Focus.Num_Input_Engine8 * Window_Focus.Num_Input_Engine9 * Window_Focus.Num_Input_Engine10;
    } else if (num_of_num_to_multiply == 11) {
        result = Window_Focus.Num_Input_Engine1 * Window_Focus.Num_Input_Engine2 * Window_Focus.Num_Input_Engine3 * Window_Focus.Num_Input_Engine4 * Window_Focus.Num_Input_Engine5 * Window_Focus.Num_Input_Engine6 * Window_Focus.Num_Input_Engine7 * Window_Focus.Num_Input_Engine8 * Window_Focus.Num_Input_Engine9 * Window_Focus.Num_Input_Engine10 * Window_Focus.Num_Input_Engine11;
    } else if (num_of_num_to_multiply == 12) {
        result = Window_Focus.Num_Input_Engine1 * Window_Focus.Num_Input_Engine2 * Window_Focus.Num_Input_Engine3 * Window_Focus.Num_Input_Engine4 * Window_Focus.Num_Input_Engine5 * Window_Focus.Num_Input_Engine6 * Window_Focus.Num_Input_Engine7 * Window_Focus.Num_Input_Engine8 * Window_Focus.Num_Input_Engine9 * Window_Focus.Num_Input_Engine10 * Window_Focus.Num_Input_Engine11 * Window_Focus.Num_Input_Engine12;
    } else {
        Window_Focus.Error_Codes = "Invalid Format";
    }

    return result;
}






