#include <iostream>
double log(int base, double x);
using namespace std;
int main(){
    double x;
    cout << "Enter a base (greater than 1): ";
    int base;
    cin >> base;
    cout << "Enter a positive number: ";
    cin >> x;
    cout << "log(" << x << ") = " << log(base, x) << endl;
    return 0;
}