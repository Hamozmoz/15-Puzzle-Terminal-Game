#include "Board.h"
#include <random>



Board::Board(size_t r , size_t c ) : Mat(r,c)
{
for(size_t i {0}; i < r*c;i++){
Mat[i] = i;

}

std::random_device rd;
std::mt19937 g (rd());
do{
std::shuffle(Mat.begin(),Mat.end(),g);
if(!(IsSolvable())){
    std::cout <<Mat << "\nIs Not Solvable \n";

}
}while(!(IsSolvable()));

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
    std::cout<< "\033[2J\033[H";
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
size_t Board::size()
{
     return Mat.getCol() * Mat.getRow(); 
}

bool Board::IsSolvable()
{

int NumOfInversions{0};
for(size_t CurIndex{0}; CurIndex<this->size() -1;CurIndex++)
{
for(size_t i = CurIndex + 1; i < this->size() ; i++)
{
    if(Mat[CurIndex] == 0 || Mat[i] == 0) 
    {
        continue;
    }
    if(Mat[CurIndex] > Mat[i]   )
    {
        NumOfInversions ++;
    }
}



}

return (NumOfInversions % 2 == 0);
}


void Board::CheckState()
{
    int NumsInTrueOrder{0};
for(size_t i {0} ;i < this->size();i++)
{
    
if(Mat[i] == 0)
{
    continue;
}

if(Mat[i] == i+1)
{
NumsInTrueOrder ++;
}

if(NumsInTrueOrder == 15)
{
    GameWon = true;
}
}



}