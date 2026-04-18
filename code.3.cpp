// BINARY SEARCH AND ALGORITHM


// Q3.A.1
// Binary search requires the array to be sorted
// This condition matters because binary search divides the array into halves
// If data is not sorted we cannot decide whether to go left or right
// Without sorting the algorithm may miss the correct element



// Q3.A.2
// Array {2, 5, 8, 12, 16, 23, 38, 45}  key = 23

// Step 1
// low = 0  high = 7
// mid = (0 + 7) / 2 = 3
// arr[mid] = 12  key is greater so move right
// new low = 4

// Step 2
// low = 4  high = 7
// mid = (4 + 7) / 2 = 5
// arr[mid] = 23  key found at index 5




// Q3.A.3
// Binary search is faster because it divides the search space into half each time
// Time complexity of linear search is O(n)
// Time complexity of binary search is O(log n)
// Linear search checks one by one
// Binary search removes half of remaining elements every step
// For large input this reduces comparisons a lot


// CODE

#include <iostream>
using namespace std;


int binarySearch(int arr[], int size, int key, int &iterations)
{
    int low = 0;
    int high = size - 1;

    while(low <= high)
    {
        iterations++;   //count iterations

        int mid = (low + high) / 2;

        if(arr[mid] == key)
        {
            return mid;
        }
        else if(arr[mid] < key)
        {
            low = mid + 1;
        }
        else
        {
            high = mid - 1;
        }
    }

    return -1;
}

int main()
{
    int arr[10] = {2, 5, 8, 12, 16, 23, 38, 45, 56, 72};

    //  searching for existing key
    int iterations1 = 0;
    int key1 = 56;
    int index1 = binarySearch(arr, 10, key1, iterations1);

    if(index1 != -1)
    {
        cout << "Key " << key1 << " found at index " << index1 << endl;
    }
    else
    {
        cout << "Key " << key1 << " not found" << endl;
    }
    cout << "Iterations taken: " << iterations1 << endl;

    cout << endl;

    //  searching for non existing key
    int iterations2 = 0;
    int key2 = 50;
    int index2 = binarySearch(arr, 10, key2, iterations2);

    if(index2 != -1)
    {
        cout << "Key " << key2 << " found at index " << index2 << endl;
    }
    else
    {
        cout << "Key " << key2 << " not found" << endl;
    }
    cout << "Iterations taken: " << iterations2 << endl;

    return 0;
}
