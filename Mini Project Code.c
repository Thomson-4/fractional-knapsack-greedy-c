#include <stdio.h>

// Function to solve the Fractional Knapsack Problem using a Greedy Approach
void knapSack(int W, int wt[], int val[], int n)
{
    int i, j;

    // Calculate value-to-weight ratio for each item
    float ratio[n];
    for(i = 0; i < n; i++)
    {
        ratio[i] = (float)val[i] / wt[i];
    }

    // Sort items by descending value-to-weight ratio using Bubble Sort
    for(i = 0; i < n - 1; i++)
    {
        for(j = 0; j < n - i - 1; j++)
        {
            if(ratio[j] < ratio[j+1])
            {
                // Swap ratios
                float temp_ratio = ratio[j];
                ratio[j] = ratio[j+1];
                ratio[j+1] = temp_ratio;

                // Swap weights
                int temp_wt = wt[j];
                wt[j] = wt[j+1];
                wt[j+1] = temp_wt;

                // Swap values
                int temp_val = val[j];
                val[j] = val[j+1];
                val[j+1] = temp_val;
            }
        }
    }

    // Initialize array to store the fraction of each item taken
    float fraction[n];
    for(i = 0; i < n; i++)
    {
        fraction[i] = 0.0;
    }

    int currentWeight = 0;
    float finalValue = 0.0;

    // Apply the greedy selection of items
    for(i = 0; i < n; i++)
    {
        if(currentWeight + wt[i] <= W)
        {
            // Take the whole item
            fraction[i] = 1.0;
            currentWeight += wt[i];
            finalValue += val[i];
        }
        else
        {
            // Take the fraction that fits
            fraction[i] = (float)(W - currentWeight) / wt[i];
            finalValue += val[i] * fraction[i];
            break; // Knapsack is full
        }
    }

    // Print selected items with the fraction taken
    printf("\n The Selected Items:\n");
    for(i = 0; i < n; i++)
    {
        if(fraction[i] > 0)
        {
            if(fraction[i] == 1.0)
            {
                printf(" Item-%d: 100%% taken\n", i+1);
            }
            else
            {
                printf(" Item-%d: %.0f%% taken\n", i+1, fraction[i] * 100);
            }
        }
    }

    // Print the maximum profit obtained
    printf("\n The Maximum profit gained = %.2f\n", finalValue);
}

// Main function: User interaction and input collection
int main()
{
    int val[10], wt[10], W, n, i;

    printf("\n Fractional Knapsack using Greedy Method");
    
    // Input: Number of items
    printf("\n How many objects? --> ");
    scanf("%d", &n);

    // Input: Weights of items
    printf("\n Enter the weights of %d objects:\n", n);
    for(i = 0; i < n; i++)
        scanf("%d", &wt[i]);

    // Input: Values of items
    printf("\n Enter the values of %d objects:\n", n);
    for(i = 0; i < n; i++)
        scanf("%d", &val[i]);

    // Input: Maximum capacity of the knapsack
    printf("\n Enter the maximum capacity of the Knapsack --> ");
    scanf("%d", &W);

    // Solve the problem
    knapSack(W, wt, val, n);

    return 0;
}

