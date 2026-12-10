double ln(double x) {
    if (x <= 0) {
        return -1.0/0.0; // Return negative infinity
    }
    double y = (x-1) / (x+1);
    double y2 = y * y;
    double result = 0.0;
    double term = y;
    for (int n = 1; n <= 100; n += 2) {
        result += term / n;
        term *= y2;
    }
    return 2 * result;
}