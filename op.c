
#include <stdio.h>
#include "operation.h"

double addition(double a, double b) {
    return a + b;
}

double soustraction(double a, double b) {
    return a - b;
}

double multiplication(double a, double b) {
    return a * b;
}

double division(double a, double b) {
    if (b == 0) {
        printf("Erreur : division par zero !\n");
        return 0;
    }

    return a / b;
}
