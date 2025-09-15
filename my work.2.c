 #include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */
int main(int argc, char *argv[]) {
    float temperature;
    printf("Enter body temperature (°C): ");
    scanf("%f", &temperature);
    if (temperature < 35.0)
        printf("Temperature is LOW.\n");
    else if (temperature >= 35.0 && temperature <= 37.5)
        printf("Temperature is NORMAL.\n");
    else
        printf("Temperature is HIGH.\n");

    return 0;
}
