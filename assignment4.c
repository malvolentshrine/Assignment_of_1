#include<stdio.h>
int main () {
    int i, j, k, n = 5;
    for(i=0; i<=n; i=i+1)
    {
        for(j=0; j<=i; j++)
        {
            for(k=0; k<=j; k++)
            {
                printf("%d", j);
            }
        }
        printf("\n");
    }
    return 0;
}