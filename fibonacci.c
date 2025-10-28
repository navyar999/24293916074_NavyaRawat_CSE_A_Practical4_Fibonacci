#include <stdio.h>
#include <time.h>
long long fib_iterative(int n)
{
    if (n == 0)
        return 0;
    if (n == 1)
        return 1;
    long long prev2 = 0, prev1 = 1, curr = 0;
    for (int i = 2; i <= n; i++)
    {
        curr = prev1 + prev2;
        prev2 = prev1;
        prev1 = curr;
    }
    return curr;
}
int main()
{
    FILE *fp = fopen("fib_iterative.txt", "w");
    if (!fp)
    {
        printf("Error opening file!\n");
        return 1;
    }
    fprintf(fp, "n time\n");

    for (int n = 5; n <= 9000000; n += 900000)
    {
        clock_t start = clock();
        fib_iterative(n);
        clock_t end = clock();
        double time_taken = (double)(end - start) / CLOCKS_PER_SEC;
        fprintf(fp, "%d %lf\n", n, time_taken);
        printf("Iterative: n=%d, time=%lf seconds\n", n, time_taken); //   printed
    }
    fclose(fp);
    return 0;
}