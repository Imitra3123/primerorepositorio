double ln (double x);

double log (int base, double x){
    if (base <= 0 || base == 1 || x <= 0) {
        return -1.0/0.0; // Return negative infinity for invalid input
    }
    return ln(x) / ln(base);
}