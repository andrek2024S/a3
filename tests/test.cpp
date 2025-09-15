//test.cpp
#define CATCH_CONFIG_MAIN
#include "catch2/catch.hpp"
#include "reverse.hpp"

// you may write array comparison function to compare true/actual and expected use in test cases to see if the array is in reverse or not.

template <typename T> bool arraysEqual(T* array1, T* array2, int size)
{
    if (sizeof(array1) != sizeof(array2))
    {
        return false;
    }
    for (int i = 0; i < size; i++)
    {
        if (array1[i] != array2[i])
        {
            return false;
        }
    }
    return true;
}

int arr1[] = {1, 2, 3};
int arr1r[] = {3, 2, 1};

double arr2[] = {1.0, 1.1, 1.2};
double arr2r[] = {1.2, 1.1, 1.0};

char arr3[] = {'a', 'b', 'c'};
char arr3r[] = {'c', 'b', 'a'};

char arr4[] = "test";
char arr4r[] = "tset";

int arr5[] = {};
int arr6[] = {};

// Testing standard cases
TEST_CASE("Standard cases", "[standard]")
{
    // REQUIRE(isPrimeHalf(2, modOps) == true);
    reverse_array<int>(arr1, 3);
    REQUIRE(arraysEqual(arr1, arr1r, 3));

    reverse_array<double>(arr2, 3);
    REQUIRE(arraysEqual(arr2, arr2r, 3));

    reverse_array<char>(arr3, 3);
    REQUIRE(arraysEqual(arr3, arr3r, 3));

    reverse_array<char>(arr4, 4);
    REQUIRE(arraysEqual(arr4, arr4r, 4));
}

// Testing edge case
TEST_CASE("Edge case", "[edge]")
{
    reverse_array<int>(arr5, 0);
    REQUIRE(arraysEqual(arr5, arr6, 0));
}