#include <iostream>

int main()
{
int min = 0, max = 0, indexRowsMin = 0, 
indexColumnsMin = 0, indexRowsMax = 0, indexColumnsMax = 0;
const int rows = 3, columns = 6;

int arr[rows] [columns] = 
{ 
    {122, 123, 134, 141, 15, 640}, 
    {75, 823, 93, 100, 110, 120}, 
    {131, 142, 153, 164, 175, 181}
};

std::cout << "Массив:";

for (int i = 0; i < rows; i++)
{
     if (i != rows)
        {
            std::cout << " " << std::endl; 
        }
    for ( int j = 0; j < columns; j++)
    {
        std::cout << arr [i] [j] << " \t ";
    }
}

min = arr [0] [0];
max = arr [0] [0];

for (int i = 0; i < rows; i++)
{
    for (int j = 0; j < columns; j++)
    {
        if ( arr[i] [j] < min )
    {
        min = arr[i] [j];
        indexRowsMin = i;
        indexColumnsMin = j;   
    }
        if ( arr[i] [j] > max)
    {
        max = arr[i] [j];
        indexRowsMax = i;
        indexColumnsMax = j;   
    }
    }
    
}

std::cout << " " << std::endl;
std::cout << "Индекс минимального элемента: " << indexRowsMin << " " << indexColumnsMin << std::endl;
std::cout << "Индекс максимального элемента: " << indexRowsMax << " " << indexColumnsMax << std::endl;

return 0;    
}