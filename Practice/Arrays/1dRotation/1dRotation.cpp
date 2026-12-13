// If k >= n do normalization k %= n
/*
For right rotation by k steps:
1.Reverse the whole array
2.Reverse the array from 0 to k
3.Reverse the array from k to n
*/
/*
For left rotation by k steps
1.Reverse the array from 0 to k
2.Reverse the array from k to n
3.Reverse the whole array
*/
#include <iostream>
using namespace std;
const int size = 6;
// start and end are inclusive
void reverseArray(int arr[], int start, int end)
{
    while(start < end)
    {
        int temp;
        temp = arr[start];
        arr[start] = arr[end];
        arr[end] = temp;
        start++;
        end--;
    }
}
void rotateKRight(int arr[], int k)
{
    reverseArray(arr, 0, ::size - 1);
    reverseArray(arr, 0, k - 1);
    reverseArray(arr, k, ::size - 1);
}
void rotateLeft(int arr[], int k)
{
    reverseArray(arr, 0, k - 1);
    reverseArray(arr, k, ::size - 1);
    reverseArray(arr, 0, ::size - 1);
}
int main()
{
    int arr[::size] = {1, 2, 3, 4, 5, 6};
    int k = 2;
    if(k >= ::size) k%=::size;
    // rotateKRight(arr, k);
    rotateLeft(arr, k);
    for(int i = 0; i < ::size; i++)
    {
        cout << arr[i] << " ";
    }
    return 0;
}