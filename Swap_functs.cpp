#include <iostream>
#include <vector>
#include <string>

using namespace std;

void char_array_swap(char array[], int currentVal, int toSwap)
{
    char charTemp = array[currentVal];
    array[currentVal] = array[toSwap];
    array[toSwap] = charTemp;
}

void int_array_swap(int array[], int currentVal, int toSwap)
{
    int intTemp = array[currentVal];
    array[currentVal] = array[toSwap];
    array[toSwap] = intTemp;
}

void string_array_swap(string array[], int currentVal, int toSwap)
{
    string stringTemp = array[currentVal];
    array[currentVal] = array[toSwap];
    array[toSwap] = stringTemp;
}

void char_vector_swap(vector<char> charVec, int currentVal, int toSwap)
{
    char charTemp = charVec[currentVal];
    charVec[currentVal] = charVec[toSwap];
    charVec[toSwap] = charTemp;
}

void int_vector_swap(vector<int> intVec, int currentVal, int toSwap)
{
    int intTemp = intVec[currentVal];
    intVec[currentVal] = intVec[toSwap];
    intVec[toSwap] = intTemp;
}

void string_vector_swap(vector<string> stringVec, int currentVal, int toSwap)
{
    string stringTemp = stringVec[currentVal];
    stringVec[currentVal] = stringVec[toSwap];
    stringVec[toSwap] = stringTemp;
}
