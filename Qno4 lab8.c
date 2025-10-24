#include <stdio.h>

int main() {
    float temp[7][3]; 
    int i, j;
    float sum, avg;

    
    printf("Enter temperatures for 7 days (Morning, Afternoon, Night):\n");
    for (i = 0; i < 7; i++) {
        printf("Day %d:\n", i + 1);
        for (j = 0; j < 3; j++) {
            scanf("%f", &temp[i][j]);
        }
    }

    printf("\nTemperature Table (Morning Afternoon Night):\n");
    for (i = 0; i < 7; i++) {
        printf("Day %d: ", i + 1);
        for (j = 0; j < 3; j++) {
            printf("%.1f ", temp[i][j]);
        }
        printf("\n");
    }
    printf("\nAverage Temperature for each day:\n");
    for (i = 0; i < 7; i++) {
        sum = 0;
        for (j = 0; j < 3; j++) {
            sum += temp[i][j];
        }
        avg = sum / 3;
        printf("Day %d Average = %.2f\n", i + 1, avg);
    }

    return 0;
}
