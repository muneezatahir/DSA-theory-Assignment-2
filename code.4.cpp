// COMPLEXITY ANALYSIS big(O)

// Q4.A.1
// Big O notation describes how the running time or operations grow with input size
// We use Big O instead of seconds because runtime depends on computer speed compiler and system
// Big O gives general idea of efficiency independent of machine


// Q4.A.2
// Imagine traveling to university
// Big O is worst traffic day you reach very late
// Big Omega is best case no traffic you reach very fast
// Big Theta is normal day average time
// These three describe upper lower and exact range of performance


// Q4.A.3
// Fastest to slowest for large n
// O(1) fastest
// O(log n)
// O(n)
// O(n log n)
// O(n^2) slowest


// Q4.A.4
// Space complexity means extra memory used by an algorithm
// If a function creates temporary array of size n
// Then space complexity is O(n)
// Because memory used grows with input size


// Q4.A.5
// This statement is not correct
// Faster computer only reduces constant time
// O(n^2) grows much faster than O(n log n) when input becomes large
// For small input it may seem faster but for large input O(n log n) will win



// CODE
#include <iostream>
using namespace std;

/*
Q4.B.1 Nested Loop
Time Complexity = O(n^2)
*/
void nestedLoop(int arr[], int n)
{
    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < n; j++)
        {
            cout << arr[i] << " " << arr[j] << endl;
        }
    }
}

/*
Q4.B.1 Single Loop
Time Complexity = O(n)
*/
void singleLoop(int arr[], int n)
{
    for(int i = 0; i < n; i++)
    {
        cout << arr[i] << endl;
    }
}

/*
Q4.B.2 Check elements
Time Complexity = O(n^2)
*/
bool checkElements(int A[], int B[], int n)
{
    for(int i = 0; i < n; i++)
    {
        bool found = false;

        for(int j = 0; j < n; j++)
        {
            if(A[i] == B[j])
            {
                found = true;
                break;
            }
        }

        if(found == false)
        {
            return false;
        }
    }
    return true;
}

int main()
{
    int A[] = {1, 2, 3};
    int B[] = {3, 2, 1};

    int n = 3;

    cout << "Nested Loop Output" << endl;
    nestedLoop(A, n);

    cout << "\nSingle Loop Output" << endl;
    singleLoop(A, n);

    if(checkElements(A, B, n))
        cout << "\nAll elements of A exist in B" << endl;
    else
        cout << "\nNot all elements exist" << endl;

    return 0;
}

