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

    char min = myarray[0];

    for(i = 1; i < n; i++)
    {
        if(myarray[i] < min)
        {
            min = myarray[i];
        }
    }

    printf("Minimum character = %c", min);

    return 0;
}