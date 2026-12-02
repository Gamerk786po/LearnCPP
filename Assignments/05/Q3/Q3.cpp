#include <iostream>
using namespace std;
// Function for evaluating powers
double power(double base, int exp)
{
    double power = 1;
    if (base != 0)
    {
        for (int i = 0; i < exp; i++)
        {
            power = power * base;
        }
    }
    return power;
}
// Function for evaluating the P(x)
double evaluatePoly(const double coefficients[], int degree, double x)
{
    double result = 0;
    for (int i = 0; i <= degree; i++)
        result += coefficients[i] * power(x, i);
    return result;
}
// Function for populating dervCoeffs
void differentiatiatePoly(const double coeffiecients[], int degree, double dervCoeffs[]){
    for(int i = 0; i < degree; i++){
        dervCoeffs[i] = (coeffiecients[i + 1] * (i+1));
    }
}
int main()
{
    const int SIZE = 20;
    double coefficients[SIZE];
    double dervCoeffs[SIZE];
    int d;
    double x; // assuming 0 <= d <= 20
    cout << "Enter polynomial degree: ";
    cin >> d;
    cout << "Enter " << d + 1 << " coefficients (from x^0 to x^3): ";
    for (int i = 0; i < d + 1; i++)
        cin >> coefficients[i];
    cout << "Enter value of x: ";
    cin >> x;
    differentiatiatePoly(coefficients, d, dervCoeffs);
    cout << "P(" << x << ") = " << evaluatePoly(coefficients, d, x) << endl;
    cout << "P'(" << x << ") = " << evaluatePoly(dervCoeffs, d, x) << endl;
    return 0;
}