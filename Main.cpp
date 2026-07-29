#include <algorithm>
#include <iostream>
#include <string>
#include <vector>
#include <string_view>
#include <cassert>
#include<random>
#include "Matrix.h"
#include "Board.h"
#include <thread> 
#include <chrono>



int main(){
    

    char C = 'l';
    while(C != ' '){
        system("cls");
    std::cout << "Please Press Space To Start\n";
        C = _getch();
    
Board boar;
while(!boar.GameWon)
{
    
boar.Print();
boar.Move();
boar.CheckState();
}

if(boar.GameWon)
{
    std::cout << "\033[32mCongrats! You Won! \033[0m\n";
}
}
