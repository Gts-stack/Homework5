#include <iostream>

int main()
{
int min, max;
const int size = 10;
int arr[size] = { 120, 22, 74, 151, 15, 430, 85, 120, 90, 31 };

std::cout << "Массив: ";

for (int i = 0; i < size; i++)
{
    std::cout << arr[i] << " ";
}
std::cout << std::endl;

min = arr[0];
max = arr[0];

for (int i = 0; i < size; i++)
{
    if ( arr[i] < min )
    {
        min = arr[i];   
    }
    if ( arr[i] > max)
    {
        max = arr[i];
    }
}

std::cout << "Минимальный элемент: " << min << std::endl;
std::cout << "Максимальный элемент: " << max << std::endl;

    return 0;
}