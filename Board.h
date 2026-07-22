#ifndef Board_H
#define Board_H
#include "Matrix.h"
#include <iostream>
struct plrLocation
{
size_t rowN;
size_t colN;

};

class Board
{
Matrix<int> Mat;
plrLocation Nullc;

public:
bool GameWon {false};
Board(size_t r =4, size_t c =4) ;
void Print();
bool Move();
void CheckState();
bool IsSolvable();
size_t size();
};









#endif