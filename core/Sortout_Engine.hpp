/************************************************************************************* 
Copyright 2026 (c) Sanay Paliwal. Any parts of this file may not be copied or redirtibuted.
All Rigths Reserved. Core Engine of Sortout Header Version.
*************************************************************************************/
#pragma once

#include <iostream>

using namespace std;



class Data_Vault_Main{
    public:

    //Booleans

    bool Ready_To_Start = false;
    bool Calculation_Done = false;
    bool Data_Ready = false;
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
    string Errror_Code;

     void Addition(num_of_num_to_add ) {
        if(num_of_num_to_add == 2){
            int result = Num_Input_Engine1 + Num_Input_Engine2;

        }
        else if(num_of_num_to_add == 3){
            int result = Num_Input_Engine1 + Num_Input_Engine2 + Num_Input_Engine3;
        }
        else if(num_of_num_to_add == 4){
            int result = Num_Input_Engine1 + Num_Input_Engine2 + Num_Input_Engine3 + Num_Input_Engine4; 
        }
        else if(num_of_num_to_add == 5){
            int result = Num_Input_Engine1 + Num_Input_Engine2 + Num_Input_Engine3 + Num_Input_Engine4 + Num_Input_Engine5;
        }
        else if(num_of_num_to_add == 6){
            int result = Num_Input_Engine1 + Num_Input_Engine2 + Num_Input_Engine3 + Num_Input_Engine4 + Num_Input_Engine5 + Num_Input_Engine6; 
        }
        else if(num_of_num_to_add == 7){
            int result = Num_Input_Engine1 + Num_Input_Engine2 + Num_Input_Engine3 + Num_Input_Engine4 + Num_Input_Engine5 + Num_Input_Engine6 + Num_Input_Engine7;
        }
        else if(num_of_num_to_add == 8){
            int result = Num_Input_Engine1 + Num_Input_Engine2 + Num_Input_Engine3 + Num_Input_Engine4 + Num_Input_Engine5 + Num_Input_Engine6 + Num_Input_Engine7 + Num_Input_Engine8;
        }
        else if(num_of_num_to_add == 8){
            int result = Num_Input_Engine1 + Num_Input_Engine2 + Num_Input_Engine3 + Num_Input_Engine4 + Num_Input_Engine5 + Num_Input_Engine6 + Num_Input_Engine7 + Num_Input_Engine8;
        }
        else if(num_of_num_to_add == 9){
            int result = Num_Input_Engine1 + Num_Input_Engine2 + Num_Input_Engine3 + Num_Input_Engine4 + Num_Input_Engine5 + Num_Input_Engine6 + Num_Input_Engine7 + Num_Input_Engine8 + Num_Input_Engine9;
        }
        else if(num_of_num_to_add == 10){
            int result = Num_Input_Engine1 + Num_Input_Engine2 + Num_Input_Engine3 + Num_Input_Engine4 + Num_Input_Engine5 + Num_Input_Engine6 + Num_Input_Engine7 + Num_Input_Engine8 + Num_Input_Engine9 + Num_Input_Engine10;
        }
        else if(num_of_num_to_add = 11{
            int result = Num_Input_Engine1 + Num_Input_Engine2 + Num_Input_Engine3 + Num_Input_Engine4 + Num_Input_Engine5 + Num_Input_Engine6 + Num_Input_Engine7 + Num_Input_Engine8 + Num_Input_Engine9 + Num_Input_Engine10 + Num_Input_Engine11;
        }
        else if(num_of_num_to_add = 12{
            int result = Num_Input_Engine1 + Num_Input_Engine2 + Num_Input_Engine3 + Num_Input_Engine4 + Num_Input_Engine5 + Num_Input_Engine6 + Num_Input_Engine7 + Num_Input_Engine8 + Num_Input_Engine9 + Num_Input_Engine10 + Num_Input_Engine11 + Num_Input_Engine12;
        }
        else{
            Error_Code = "Invalid Format";
        }
    }
    void  Subtraction(num_of_num_to_subtract ) {
        if(num_of_num_to_subtract == 2){
            int result = Num_Input_Engine1 + Num_Input_Engine2;

        }
        else if(num_of_num_to_subtract == 3){
            int result = Num_Input_Engine1 + Num_Input_Engine2 + Num_Input_Engine3;
        }
        else if(num_of_num_to_subtract == 4){
            int result = Num_Input_Engine1 + Num_Input_Engine2 + Num_Input_Engine3 + Num_Input_Engine4; 
        }
        else if(num_of_num_to_subtract == 5){
            int result = Num_Input_Engine1 + Num_Input_Engine2 + Num_Input_Engine3 + Num_Input_Engine4 + Num_Input_Engine5;
        }
        else if(num_of_num_to_subtract == 6){
            int result = Num_Input_Engine1 + Num_Input_Engine2 + Num_Input_Engine3 + Num_Input_Engine4 + Num_Input_Engine5 + Num_Input_Engine6; 
        }
        else if(num_of_num_to_subtract == 7){
            int result = Num_Input_Engine1 + Num_Input_Engine2 + Num_Input_Engine3 + Num_Input_Engine4 + Num_Input_Engine5 + Num_Input_Engine6 + Num_Input_Engine7;
        }
        else if(num_of_num_to_subtract == 8){
            int result = Num_Input_Engine1 + Num_Input_Engine2 + Num_Input_Engine3 + Num_Input_Engine4 + Num_Input_Engine5 + Num_Input_Engine6 + Num_Input_Engine7 + Num_Input_Engine8;
        }
        else if(num_of_num_to_subtract == 8){
            int result = Num_Input_Engine1 + Num_Input_Engine2 + Num_Input_Engine3 + Num_Input_Engine4 + Num_Input_Engine5 + Num_Input_Engine6 + Num_Input_Engine7 + Num_Input_Engine8;
        }
        else if(num_of_num_to_subtract == 9){
            int result = Num_Input_Engine1 + Num_Input_Engine2 + Num_Input_Engine3 + Num_Input_Engine4 + Num_Input_Engine5 + Num_Input_Engine6 + Num_Input_Engine7 + Num_Input_Engine8 + Num_Input_Engine9;
        }
        else if(num_of_num_to_subtract == 10){
            int result = Num_Input_Engine1 + Num_Input_Engine2 + Num_Input_Engine3 + Num_Input_Engine4 + Num_Input_Engine5 + Num_Input_Engine6 + Num_Input_Engine7 + Num_Input_Engine8 + Num_Input_Engine9 + Num_Input_Engine10;
        }
        else if(num_of_num_to_subtract = 11{
            int result = Num_Input_Engine1 + Num_Input_Engine2 + Num_Input_Engine3 + Num_Input_Engine4 + Num_Input_Engine5 + Num_Input_Engine6 + Num_Input_Engine7 + Num_Input_Engine8 + Num_Input_Engine9 + Num_Input_Engine10 + Num_Input_Engine11;
        }
        else if(num_of_num_to_subtract = 12{
            int result = Num_Input_Engine1 + Num_Input_Engine2 + Num_Input_Engine3 + Num_Input_Engine4 + Num_Input_Engine5 + Num_Input_Engine6 + Num_Input_Engine7 + Num_Input_Engine8 + Num_Input_Engine9 + Num_Input_Engine10 + Num_Input_Engine11 + Num_Input_Engine12;
        }
        else{
            Error_Code = "Invalid Format";
        }
    }

};

