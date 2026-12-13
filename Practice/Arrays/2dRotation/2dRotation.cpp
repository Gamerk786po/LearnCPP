/*
For 90deg clockwise transpose the matrix and then reverse each row.
For 90deg anticlockwise transpose the matrix and then reverse each colomn
For 180deg reverse each row, and then reverse the order of rows in the matrix.
*/
#include <iostream>
using namespace std;
const int COLS = 5;
const int ROWS = 5;
void rotate90Clockwise(int arr[][COLS], int rows, int cols)
{
    // Taking transpose by switching arr[i][j] with arr[j][i]
    for (int i = 0; i < rows; i++)
    {
        for (int j = i + 1; j < cols; j++)
        {
            int temp;
            temp = arr[i][j];
            arr[i][j] = arr[j][i];
            arr[j][i] = temp;
        }
    }
    // Reversing each row
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols / 2; j++)
        {
            int temp = arr[i][j];
            arr[i][j] = arr[i][cols - 1 - j];
            arr[i][cols - 1 - j] = temp;
        }
    }
}
void rotate90AntiClockwise(int arr[][COLS], int rows, int cols)
{
    // Taking transpose by switching arr[i][j] with arr[j][i]
    for (int i = 0; i < rows; i++)
    {
        for (int j = i + 1; j < cols; j++)
        {
            int temp;
            temp = arr[i][j];
            arr[i][j] = arr[j][i];
            arr[j][i] = temp;
        }
    }
    // Reversing each colomn
    for (int j = 0; j < cols; j++)
    {
        for (int i = 0; i < rows / 2; i++)
        {
            int temp = arr[i][j];
            arr[i][j] = arr[rows - 1 - i][j];
            arr[rows - 1 - i][j] = temp;
        }
    }
}
void rotate180(int arr[][COLS], int rows, int cols)
{
    // Reversing each row
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols / 2; j++)
        {
            int temp = arr[i][j];
            arr[i][j] = arr[i][cols - 1 - j];
            arr[i][cols - 1 - j] = temp;
        }
    }
    // Reversing the order of rows
    int top = 0, bottom = rows - 1;
    while(top < bottom)
    {
        for(int j = 0; j < cols; j++){
            int temp = arr[top][j];
            arr[top][j] = arr[bottom][j];
            arr[bottom][j] = temp;
        }
        top++;
        bottom--;
    }
}
int main()
{
    int matrix[ROWS][COLS] = {
        {1, 2, 3, 4, 5},
        {5, 6, 4, 3, 3},
        {2, 4, 5, 6, 2},
        {1, 5, 6, 7, 8},
        {2, 4, 1, 4, 5}};
    // rotate90Clockwise(matrix, ROWS, COLS);
    // rotate90AntiClockwise(matrix, ROWS, COLS);
    // rotate180(matrix, ROWS, COLS);
    for (int i = 0; i < ROWS; i++)
    {
        for (int j = 0; j < COLS; j++)
        {
            cout << matrix[i][j];
        }
        cout << endl;
    }

    return 0;
}
