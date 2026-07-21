#include <algorithm>
#include <iostream>
#include <string>
#include <vector>
#include <string_view>
#include <cassert>
#include<random>
#include "Matrix.h"
#include "Board.h"

int main(){
Board boar;
while(!boar.GameWon)
{
boar.Print();
boar.Move();

}


}