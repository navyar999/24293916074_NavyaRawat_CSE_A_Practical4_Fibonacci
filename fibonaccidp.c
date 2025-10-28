#include <stdio.h>
#include <time.h>
#define MAX 50000
long long memo[MAX + 1];

long long fib_topdown(int n)
{
    if (n == 0)
        return 0;
    if (n == 1)
        return 1;
    if (memo[n] != -1)
        return memo[n];
    memo[n] = fib_topdown(n - 1) + fib_topdown(n - 2);
    return memo[n];
}
int main()
{
    int n_values[11] =
        {1000, 2000, 3000, 4000, 5000, 6000, 7000, 8000, 9000, 10000, 11000};
    FILE *fp = fopen("fib_topdown_results.txt", "w");
    if (!fp)
    {
        printf("Error opening file!\n");
        return 1;
    }
    printf("N\tTime (seconds)\n");
    printf("------------------------\n");
    fprintf(fp, "N Time\n");
    for (int i = 0; i < 11; i++)
    {
        int n = n_values[i];
        double total_time = 0;
        for (int k = 0; k < 1000; k++)
        {

            for (int j = 0; j <= n; j++)
                memo[j] = -1;
            clock_t start = clock();
            fib_topdown(n);
            clock_t end = clock();
            total_time += (double)(end - start);
        }
        double avg_time = total_time / CLOCKS_PER_SEC;
        printf("%d\t%f\n", n, avg_time);
        fprintf(fp, "%d %f\n", n, avg_time);
    }
    fclose(fp);
    return 0;
}