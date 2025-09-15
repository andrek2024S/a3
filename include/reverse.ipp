 //reverse.ipp

#include <iostream>

//define generic version
template <typename T> void print_array(T* array, int size)
{
    std::cout << "[";
    for (int i = 0; i < size; i++)
    {
        std::cout << array[i];
        if (i + 1 < size)
        {
            std::cout << ", ";
        }
    }
    std::cout << "]";
}

template <typename T> void reverse_array(T* array, int size)
{
    T temp;
    for (int i = 0; i < size / 2; i++)
    {
        temp = array[i];
        array[i] = array[size - i - 1];
        array[size - i - 1] = temp;
    }
}