#include <iostream>
using namespace std;

// Utility to reverse an array
void reverAnArray(char arr[], int size)
{
    int temp;
    for (int i = 0; i < size / 2; i++)
    {
        temp = arr[size - 1 - i];
        arr[size - 1 - i] = arr[i];
        arr[i] = temp;
    }
}

int countConsecutives(const char str[], int startIndex)
{
    char prev = str[startIndex];
    int count = 1;
    for (int i = startIndex + 1; str[i] != '\0'; i++)
    {
        if (prev == str[i])
            count++;
        else
            break;
    }
    return count;
}
void intToChar(int num, char buff[], int &len)
{
    int digit;
    len = 0;
    while (num != 0)
    {
        digit = num % 10;
        buff[len] = digit + '0'; // adding with '0' gives the number's ASCII value
        num /= 10;
        len++;
    }
    // array is still rigth to left arranged for that utility of reversing an array is used
    reverAnArray(buff, len);
}
void compressString(const char src[], char dest[])
{
    // mentaining i and writing Index (wrtieI) seprately
    char buff[101];
    int len;
    int i = 0, writeI = 0, count;
    while (src[i] != '\0')
    {
        count = countConsecutives(src, i);
        intToChar(count, buff, len);
        dest[writeI] = src[i];
        if (count > 1)
        {
            for (int j = 0; j < len; j++)
                dest[++writeI] = buff[j];
        }
        writeI++;
        i += count;
    }
    dest[writeI] = '\0';
}
int main()
{
    char str[101];
    char dest[101];
    cout << "Enter lowercase string: ";
    cin >> str;
    compressString(str, dest);
    cout << "Compressed string: " << dest << endl;
}