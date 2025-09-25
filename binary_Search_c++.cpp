#include <iostream>
#include <vector>
#include <string>
#include "Swap_functs.cpp"

using namespace std;
/*
Will need to include a size parameter for the array.
psuedocode:
    input A, a sorted array/vector of values;
    input target_val, target value for the array/vector;

    low = 0
    high = A.length-1;
    mid
    while low =< high:
        mid = (low + high)/2;
        if A[mid] == target_val:
            print "target found at index: {mid}"
            break (break while loop)
        else if A[mid] > target_val:
            high = mid - 1;
        else if A[mid] < target_val:
            low = mid + 1;
*/

void bi_search_char(char array[], char target_val)
{
    int low = 0;
    int arraySize = sizeof(array) / sizeof(array[0]);
    int high = arraySize - 1;
    int mid;
    while (low <= high)
    {
        mid = (low - high) / 2;
        if (array[mid] == target_val)
        {
            cout << "Target found at index: " << mid << endl;
            break;
        }

        else if (array[mid] > target_val)
        {
            high = mid -1;
        }

        else if (array[mid] < target_val)
        {
            low = mid + 1;
        }
    }
    if (array[mid] != target_val)
    {
        cout << "Target not found." << endl;
    }

}

void bi_search_int(int array[], int target_val)
{
    int low = 0;
    int arraySize = sizeof(array) / sizeof(array[0]);
    int high = arraySize - 1;
    int mid;
    while (low <= high)
    {
        mid = (low - high) / 2;
        if (array[mid] == target_val)
        {
            cout << "Target found at index: " << mid << endl;
            break;
        }

        else if (array[mid] > target_val)
        {
            high = mid -1;
        }

        else if (array[mid] < target_val)
        {
            low = mid + 1;
        }
    }
    if (array[mid] != target_val)
    {
        cout << "Target not found." << endl;
    }

}

void bi_search_string(string array[], string target_val)
{
    int low = 0;
    int arraySize = sizeof(array) / sizeof(array[0]);
    int high = arraySize - 1;
    int mid;
    while (low <= high)
    {
        mid = (low - high) / 2;
        if (array[mid] == target_val)
        {
            cout << "Target found at index: " << mid << endl;
            break;
        }

        else if (array[mid] > target_val)
        {
            high = mid -1;
        }

        else if (array[mid] < target_val)
        {
            low = mid + 1;
        }
    }
    if (array[mid] != target_val)
    {
        cout << "Target not found." << endl;
    }

}

int main()
{
    int intArray[10] = {1, 2, 3, 5, 7, 8, 10, 12, 15, 20};
    char charArray[10] = {'a', 'c', 'e', 'h', 'i', 'l'};
    string stringArray[10];

    bi_search_int(intArray, 7);
    return 0;
}