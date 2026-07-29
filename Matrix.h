#ifndef Matrix_h
#define Matrix_h
#include <vector>
#include <cassert>
#include <ostream>
#include <iomanip>
#include <cstdlib>

template <typename T>
class Matrix{

protected:
size_t row;
size_t col;

std::vector<T> Mat;





public:


const size_t& getRow()
const
{
    return row;
}
const size_t& getCol()
const
{
    return col;
}

T* begin()
{
      return Mat.data();
}
const T* begin()
const
{
      return Mat.data();
}
T* end()
{
    return Mat.data() + Mat.size();
}

const T* end() const
{
     return Mat.data() + Mat.size();
}

Matrix( size_t Rows = 0 , size_t Cols = 0 )
: row (Rows),col(Cols)  , Mat(Cols *Rows )
{}

T& operator()(size_t rowIndex , size_t colIndex)
{
assert(rowIndex < row && colIndex < col);
return Mat[rowIndex * col + colIndex];

} 

const T& operator[](size_t index)
const
{
       return this->Mat[index];
}
 T& operator[](size_t index)

{
       return this->Mat[index];
}
const T& operator()(size_t rowIndex , size_t colIndex)
const
{
assert(rowIndex < row && colIndex < col);
return Mat[rowIndex * col + colIndex];

} 

friend std::ostream& operator<<(std::ostream& out ,Matrix& mat)
{

for(size_t Row{0} ; Row < mat.row ;Row++)
{
for(size_t Col{0}; Col < mat.col; Col++)
{
    
    out <<std::setw(4) << std::left << mat(Row,Col) ;
}

   out << "\n"; 
}

return out;

} 
};

#endif