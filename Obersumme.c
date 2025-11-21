#include <stdio.h>
#include <math.h>

int main(void) {
    int n = 100000000000;            // Anzahl der Rechtecke (je größer, desto genauer)
    double dx = 1.0 / n;        // Breite der Rechtecke
    double sum = 0.0;

    for (int k = 0; k < n; k++) {
        // linker Rand (Obersumme, weil f(x) abnimmt)
        double x = (double)k / n;
        double y = sqrt(1.0 - x * x);      //double damit man nachkommazahlen bekommen
        sum += y * dx;
    }

    // Das Integral von 0 bis 1 ergibt π/4, also:
    double pi_approx = 4.0 * sum;

    printf("Annäherung an π mit Obersumme (%d Rechtecke): %.15f\n", n, pi_approx);
    return 0;
}
