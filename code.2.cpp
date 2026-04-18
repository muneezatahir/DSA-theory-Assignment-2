
//BUBBLE SORTING 

// Q2.A.1
// Bubble sort works by comparing two adjacent elements and swapping them if they are in wrong order
// After one complete pass the largest element moves to the end
// After every pass next largest element gets its correct position
// It is called bubble sort because elements move step by step like bubbles rising to the top

// Q2.A.2
// Best case time complexity is O(n) when array is already sorted and optimisation flag is used
// Average case time complexity is O(n^2)
// Worst case time complexity is O(n^2)
// If optimisation flag is not used even sorted array will still take O(n^2)
// With optimisation the loop stops early when no swap happens so time becomes O(n)

// Q2.A.3
// In selection sort we find minimum element and place it at correct position
// In bubble sort we swap adjacent elements again and again
// Selection sort is generally preferred because it makes fewer swaps
// Bubble sort is useful when array is almost sorted because it can stop early


// CODE

#include <iostream>
using namespace std;

void printArray(int arr[], int size)
{
    for(int i = 0; i < size; i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;
}

// function Bubble Sort with swap counting
void bubbleSort(int arr[], int size, int &swapCount)
{
    bool swapped;

    for(int i = 0; i < size - 1; i++)
    {
        swapped = false;

        for(int j = 0; j < size - i - 1; j++)
        {
            if(arr[j] > arr[j + 1])
            {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;

                swapCount++;   // counting swaps
                swapped = true;
            }
        }

    
        cout << "After pass " << i + 1 << ": ";
        printArray(arr, size);

        
        if(!swapped)
        {
            break;
        }
    }
}

int main()
{
    int arr[7] = {64, 34, 25, 12, 22, 11, 90};
    int swapCount = 0;

    
    cout << "Before sorting: ";
    printArray(arr, 7);

    bubbleSort(arr, 7, swapCount);

    
    cout << "Sorted array: ";
    printArray(arr, 7);

    
    cout << "Total swaps: " << swapCount << endl;

    return 0;
}




