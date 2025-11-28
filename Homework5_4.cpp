#include <iostream>

int main()
{
const int size = 10;

int arr[size] = {10, 3, 4, 1, 8, 9, 7, 2, 6, 5};
int i = 0, temp = 0; 

std::cout << "Массив до сортировки: ";
for (int i = 0; i < size; i++)
{
    std::cout << arr[i] << " ";
}
std::cout << std::endl;

do 
{
    for (int j = size - 1; j > i; j--) {
        if (arr[j] < arr[j - 1]) {
            int temp = arr[j];
            arr[j] = arr[j - 1];
            arr[j - 1] = temp;
        }
    }
    i++;
} while (i < size - 1);

std::cout << "Массив после сортировки: ";
    for (int i = 0; i < size; i++)
    {
        std::cout << arr[i] << " ";
    }
    std::cout << std::endl;

return 0;    
}