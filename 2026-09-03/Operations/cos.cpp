double subtract(double a, double b);
double divide(double a, double b);
double sin(double theta);
double cos(double theta){
    double PI = 3.1415;
    return sin(subtract(divide(PI, 2.0), theta));
}