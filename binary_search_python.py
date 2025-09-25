'''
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
'''


def bin_search()