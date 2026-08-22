#include <stdio.h>

int main()
{
    int n;
    printf("Enter The Size of Array: ");
    scanf("%d", &n);
    int arr[n];
    int *ptr = arr;

    printf("Enter %d elements:\n", n);

    for(int i=0;i<n;i++)
    {
        printf("Enter The Value of a[%d]: ", i);
        scanf("%d", &arr[i]);
    }

    printf("Even elements are: ");

    for(int i=0;i<n;i++)
    {
        if(*(ptr+i) % 2 == 0)
        {
            printf("%d ", *(ptr+i));
        }
    }

    return 0;
}