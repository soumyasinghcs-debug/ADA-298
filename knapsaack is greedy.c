#include <stdio.h>

int main() {
    int n, i, j, maxWeight;
    float weight[20], profit[20], ratio[20];

    printf("Enter number of items: ");
    scanf("%d", &n);

    printf("Enter weights:\n");
    for(i = 0; i < n; i++)
        scanf("%f", &weight[i]);

    printf("Enter profits:\n");
    for(i = 0; i < n; i++)
        scanf("%f", &profit[i]);

    printf("Enter maximum capacity: ");
    scanf("%d", &maxWeight);

    for(i = 0; i < n; i++)
        ratio[i] = profit[i] / weight[i];

    for(i = 0; i < n; i++)
        for(j = i + 1; j < n; j++)
            if(ratio[i] < ratio[j]) {
                float t;

                t = ratio[i]; ratio[i] = ratio[j]; ratio[j] = t;
                t = weight[i]; weight[i] = weight[j]; weight[j] = t;
                t = profit[i]; profit[i] = profit[j]; profit[j] = t;
            }

    float totalProfit = 0, x[20] = {0};

    for(i = 0; i < n; i++) {
        if(weight[i] > maxWeight)
            break;
        else {
            x[i] = 1.0;
            totalProfit += profit[i];
            maxWeight -= weight[i];
        }
    }

    if(i < n)
        x[i] = maxWeight / weight[i],
        totalProfit += x[i] * profit[i];

    printf("\nFractions taken:\n");
    for(i = 0; i < n; i++)
        printf("%.2f ", x[i]);

    printf("\nTotal Profit = %.2f\n", totalProfit);

    return 0;
}
