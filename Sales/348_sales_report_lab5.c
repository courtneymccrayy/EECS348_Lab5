#include <stdio.h>
#include <stdlib.h>

#define MONTHS 12

//Adds all the months into an array
int main() {
    FILE *file;
    double sales[MONTHS];
    const char *monthNames[MONTHS] = {
        "January", "February", "March", "April",
        "May", "June", "July", "August",
        "September", "October", "November", "December"
    };

    //Initializing values
    int i, j;
    double min, max, sum = 0.0, average;

    //Opens file
    file = fopen("sales.txt", "r");
    if (file == NULL) {
        printf("Error opening file.\n");
        return 1;
    }

    //Read sales data
    for (i = 0; i < MONTHS; i++) {
        fscanf(file, "%lf", &sales[i]);
    }

    fclose(file);

    //Monthly Sales Report

    printf("Monthly Sales Report for 2024\n");
    printf("%-10s %s\n", "Month", "Sales");

    for (i = 0; i < MONTHS; i++) {
        printf("%-10s %.2f\n", monthNames[i], sales[i]);
        sum += sales[i];
    }

    //Sales Summary

    //initialize values to 0
    min = max = sales[0];

    int minIndex = 0;
    int maxIndex = 0;

    for (i = 1; i < MONTHS; i++) {
        if (sales[i] < min) {
            min = sales[i];
            minIndex = i;
        }
        if (sales[i] > max) {
            max = sales[i];
            maxIndex = i;
        }
    }

    average = sum / MONTHS;

    printf("\nSales summary report:\n");
    printf("Minimum sales: %.2f (%s)\n", min, monthNames[minIndex]);
    printf("Maximum sales: %.2f (%s)\n", max, monthNames[maxIndex]);
    printf("Average sales: %.2f\n", average);

    //Six Month Moving Average

    printf("\nSix-Month moving average report:\n");

    for (i = 0; i <= MONTHS - 6; i++) {
        double movingSum = 0.0;
        for (j = i; j < i + 6; j++) {
            movingSum += sales[j];
        }

        printf("%s-%s %.2f\n",
               monthNames[i],
               monthNames[i + 5],
               movingSum / 6.0);
    }

    //Sales Report (High to Low)
 
    printf("\nSales report (highest to lowest):\n");
    printf("%-10s %s\n", "Month", "Sales");

    //Copy for sorting
    double sortedSales[MONTHS];
    int sortedIndex[MONTHS];

    for (i = 0; i < MONTHS; i++) {
        sortedSales[i] = sales[i];
        sortedIndex[i] = i;
    }

    //Simple selection sort
    for (i = 0; i < MONTHS - 1; i++) {
        for (j = i + 1; j < MONTHS; j++) {
            if (sortedSales[i] < sortedSales[j]) {
                double temp = sortedSales[i];
                sortedSales[i] = sortedSales[j];
                sortedSales[j] = temp;

                int tempIndex = sortedIndex[i];
                sortedIndex[i] = sortedIndex[j];
                sortedIndex[j] = tempIndex;
            }
        }
    }

    for (i = 0; i < MONTHS; i++) {
        printf("%-10s $%.2f\n",
               monthNames[sortedIndex[i]],
               sortedSales[i]);
    }

    return 0;
}