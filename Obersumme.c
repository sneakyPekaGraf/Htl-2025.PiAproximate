#include <stdio.h>
#include <math.h>

int main(void) {       //Startpunkt des Programms
    int n = 1000;            // Anzahl der Rechtecke (je größer, desto genauer)
    double dx = 1.0 / n;        //dx= Breite der Rechtecke
    double sum = 0.0;       //hier wird die summe der flächen gespeichert 

    for (int k = 0; k < n; k++) {   //diese schleife wird solange ausgeführt bis k=n sonst immer k+1
        double x = (double)k / n;   //k wird wegen double genauer zb 1.0    k wir durch n dividiert und so bekommen wir x und das in einer Schleife bis n erreicht ist
        double y = sqrt(1.0 - x * x); //berechnet Höhe rechtecks mit Wurzel aus 1-x^2                 //double damit man nachkommazahlen bekommen
        sum += y * dx;                //berechnet die Fläche des Rechtecks Höhe*Breite
    }

    // Das Integral von 0 bis 1 ergibt π/4, also:4*dieses Integral Pi
    double pi_approx = 4.0 * sum;

    printf("Annäherung an π mit Obersumme (%d Rechtecke): %.15f\n", n, pi_approx);
    return 0; //Ende Programm
}
