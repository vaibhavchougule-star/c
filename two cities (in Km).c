#include <stdio.h>

int main() {
    float km, m, ft, in, cm;

    printf("Enter distance in kilometres: ");
    scanf("%f", &km);

    m = km * 1000;
    cm = km * 100000;
    in = cm / 2.54;
    ft = in / 12;

    printf("Meters = %.2f\n", m);
    printf("Centimetres = %.2f\n", cm);
    printf("Inches = %.2f\n", in);
    printf("Feet = %.2f", ft);

    return 0;
}
