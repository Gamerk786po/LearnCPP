#include <iostream>
using namespace std;
int countEvenDigits(int num){
    if(num < 0) -num;
    int count = 0;
    int digit;
    while(num != 0){
        digit = num % 10;
        if(digit % 2 == 0) count++;
        num /= 10;
    }
    return count;
}
int main(){
    cout << "Number of even digits in the number: ";
    cout << countEvenDigits(-234);
    cout << endl;
    return 0;
}