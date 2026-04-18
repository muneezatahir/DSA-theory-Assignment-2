//Array and searching 



// Q1.A.1
// Contiguous memory allocation means elements are stored next to each other
// in consecutive memory locations. Arrays use it so each element has a fixed
// distance from the first element. This gives fast access because we can
// directly calculate address using index (base + index * size).
// Advantage: access time is constant (O(1)) — no need to search.


// Q1.A.2
// Memory leak means memory is allocated but never freed.
// Example: using dynamic array with new but forgetting delete[].
// int* arr = new int[100]; 
// If program ends or pointer is overwritten without delete[] arr;
// the allocated memory is lost and cannot be reused ? memory leak.


// Q1.A.3
// Fixed-size (static) array has size decided at compile time and cannot change.
// Example: int arr[5];
// Dynamic array size is decided at runtime using new.
// Example: int* arr = new int[n];
// Fixed size matters because static arrays cannot grow or shrink,
// and if size is too small or too large, memory is wasted or insufficient.


// Q1.A.4
// Array access is O(1) because elements are stored contiguously.
// Address is calculated directly using index, so no traversal needed.
// Linked List is not O(1) because nodes are scattered in memory,
// and to reach element at index i we must traverse node by node
// from the head, which takes O(n) time.

//CODE
#include <iostream>
using namespace std;

// Linear Search function
int linearSearch(int arr[], int size, int key)
{
    for(int i = 0; i < size; i++)
    {
        if(arr[i] == key)
        {
            return i;
        }
    }
    return -1;
}

// function to find min and max in single loop
void findMinMax(int arr[], int size, int &min, int &max)
{
    min = arr[0];
    max = arr[0];

    for(int i = 1; i < size; i++)
    {
        if(arr[i] < min)
        {
            min = arr[i];
        }
        if(arr[i] > max)
        {
            max = arr[i];
        }
    }
}

int main()
{
    int arr[10] = {4, 15, 7, 23, 1, 9, 42, 18, 6, 30};

    // Q1.B.1
    int key = 42;
    int index = linearSearch(arr, 10, key);

    if(index != -1)
    {
        cout << "42 found at index " << index << endl;
    }
    else
    {
        cout << "42 not found" << endl;
    }

    // Q1.B.2
    int min, max;
    findMinMax(arr, 10, min, max);

    cout << "Minimum value is " << min << endl;
    cout << "Maximum value is " << max << endl;

    return 0;
}












