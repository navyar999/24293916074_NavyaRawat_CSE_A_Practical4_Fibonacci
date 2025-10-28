#include <stdio.h>
#include <time.h>

long long fib_recursive(int n)
{
    if (n <= 1)
        return n;
    return fib_recursive(n - 1) + fib_recursive(n - 2);
}
int main()
{
    FILE *fp = fopen("fib_recursive.txt", "w");
    if (!fp)
    {
        printf("Error opening file!\n");
        return 1;
    }
    fprintf(fp, "n time\n");
    for (int n = 30; n <= 50; n += 2)
    {
        clock_t start = clock();
        fib_recursive(n);
        clock_t end = clock();
        double time_taken = (double)(end - start) / CLOCKS_PER_SEC;
        fprintf(fp, "%d %lf\n", n, time_taken);
        printf("Recursive: n=%d, time=%lf seconds\n", n, time_taken);
    }
    fclose(fp);
    return 0;
}
