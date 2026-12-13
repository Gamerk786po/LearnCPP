#include <iostream>
using namespace std;

int sumDigits(int n)
{
    int digit;
    int sum = 0;
    while (n != 0)
    {
        digit = n % 10;
        sum += digit;
        n /= 10;
    }
    return sum;
}

int multiplyDigits(int n)
{
    int digit;
    int product = 1;
    while (n != 0)
    {
        digit = n % 10;
        product *= digit;
        n /= 10;
    }
    return product;
}

void analyzeNumber(int n, int &addPersistence, int &mulPersistence, int &finalMulRoot)
{
    int num = n;
    addPersistence = 0;
    while (num >= 10)
    {
        num = sumDigits(num);
        addPersistence++;
    }

    num = n;
    mulPersistence = 0;
    while (num >= 10)
    {
        num = multiplyDigits(num);
        mulPersistence++;
    }
    finalMulRoot = num;
}

int main()
{
    int n;
    cout << "Enter a positive integer: ";
    cin >> n;

    int addPersistence = 0;
    int mulPersistence = 0;
    int finalMulRoot = 0;
    analyzeNumber(n, addPersistence, mulPersistence, finalMulRoot);

    cout << "Additive Persistence: " << addPersistence << endl;
    cout << "Multiplicative Persistence: " << mulPersistence << endl;
    cout << "Final Multiplicative Root: " << finalMulRoot << endl;
    return 0;
}