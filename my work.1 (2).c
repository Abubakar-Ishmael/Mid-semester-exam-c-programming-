#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
    float temperature;
    int heartRate, bp;
    printf("Enter body temperature (°C): ");
    scanf("%f", &temperature);

    printf("Enter heart rate (bpm): ");
    scanf("%d", &heartRate);

    printf("Enter blood pressure (mmHg): ");
    scanf("%d", &bp);
    printf("\n--- Health Info ---\n");
    printf("Temperature: %.2f°C\n", temperature);
    printf("Heart Rate: %d bpm\n", heartRate);
    printf("Blood Pressure: %d mmHg\n", bp);

    return 0;
}

