#include <stdio.h>
int main()
{
    int n, i;
    scanf("%d", &n);

    char myarray[n];

    for(i = 0; i < n; i++)
    {
        scanf(" %c", &myarray[i]);
    }

    char max = myarray[0];

    for(i = 1; i < n; i++)
    {
        if(myarray[i] > max)
        {
            max = myarray[i];
        }
    }

    printf("Maximum character = %c", max);

    return 0;
}