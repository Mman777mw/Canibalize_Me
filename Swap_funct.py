def swap(array, currentVal, toSwap):
    temp = array[currentVal]
    array[currentVal] = array[toSwap]
    array[toSwap] = temp