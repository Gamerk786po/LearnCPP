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
int multiplyDigits(int n){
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
int analyzeNumber(int n){
    int num = n;
    int addPresistence = 0, mulPresistence = 0;
    int finalMulRoot;
    while(num > 10){
        num = sumDigits(num);
        addPresistence++;
    }
    num = n;
    while(num > 10){
        num = multiplyDigits(num);
        mulPresistence++;
        finalMulRoot = num;
    }
    return finalMulRoot;

}
int main()
{
    int n;
    cout << "Enter a positive integer: ";
    cin >> n;
    cout << "Additive Persistence: " << sumDigits(n) << endl;
    cout << "Multiplicative Persistence: " << multiplyDigits(n) << endl;
    cout << "Final multiplicative root: " << analyzeNumber(n) << endl;
    return 0;
}