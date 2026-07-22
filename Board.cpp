#include "Board.h"
#include <random>



Board::Board(size_t r , size_t c ) : Mat(r,c)
{
for(size_t i {0}; i < r*c;i++){
Mat[i] = i;

}
std::random_device rd;
std::mt19937 g (rd());
std::shuffle(Mat.begin(),Mat.end(),g);

for(size_t rowIndex{0} ; rowIndex < Mat.getRow();rowIndex++)
{

for(size_t colIndex{0}; colIndex < Mat.getCol(); colIndex++)
{
    if(Mat(rowIndex,colIndex) == 0)
    {
        Nullc.colN = colIndex;
        Nullc.rowN = rowIndex;
    }
}


}

}

void Board::Print()
{
std::cout << Mat;    
}
bool Board::Move()
{
char Ch{'8'};
while(!(std::cin >> Ch) || (Ch != 'w' && Ch != 's'&& Ch != 'a' && Ch != 'd'))
{
    std::cin.clear();
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(),'\n');

std::cout << "Invalid Input , Please Enter (w) To Move Up ,(s) To Move Down , (d) To Move Right Or (a) To Move Left!\n";
}


if(Ch == 'w')
{
    if(Nullc.rowN > 0){

std::swap(Mat(Nullc.rowN, Nullc.colN), Mat(Nullc.rowN - 1, Nullc.colN));
 Nullc.rowN --;
}
else{
    std::cout << "Cannot Move Further Up ! \n";
}
}
if(Ch == 's')
{
if(Nullc.rowN < Mat.getRow() -1)
{
    std::swap(Mat(Nullc.rowN,Nullc.colN), Mat(Nullc.rowN +1 , Nullc.colN));
    Nullc.rowN ++;
}
else{
    std::cout << "Cannot Move Further Down ! \n";
}

}
if(Ch == 'a')
{
    if(Nullc.colN > 0)
    {
        std::swap(Mat(Nullc.rowN,Nullc.colN),Mat(Nullc.rowN , Nullc.colN - 1));
        Nullc.colN --;
    }else
    {
         std::cout << "Cannot Move Further Left ! \n";
    }
}
if(Ch == 'd')
{
    if(Nullc.colN < Mat.getCol() - 1)
    {
         std::swap(Mat(Nullc.rowN,Nullc.colN),Mat(Nullc.rowN , Nullc.colN + 1));
         Nullc.colN ++;
    }else
    {
           std::cout << "Cannot Move Further Right ! \n";
    }
}
return true;
}



void Board::CheckState()
{




}