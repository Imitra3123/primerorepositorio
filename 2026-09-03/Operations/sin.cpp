double add(double a, double b);
double subtract(double a, double b);
double multiply(double a, double b);
double divide(double a, double b);
int factorial(int n);
long long power(long long base, int exp);

double sin(double theta, int choice){
    double temp = 0;
    int k;
    for(int i = 0; i <= 5; i++){
        k = add(multiply(2, i), 1);
        temp = add(temp, multiply(divide(power(subtract(0, 1), i), factorial(k)), power(theta, k)));
    }
    return temp;
}