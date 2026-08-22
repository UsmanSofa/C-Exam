#include <stdio.h>

void printOdd(int arr[], int size)
{
    for(int i=0;i<size;i++){
        if(arr[i] % 2 != 0){
            printf("%d ", arr[i]);
        }
    }
}

int main()
{
    int n;
    printf("Enter The Size of Array: ");
    scanf("%d", &n);

    int arr[n];

    printf("Enter %d elements:\n", n);

    for(int i=0;i<n;i++){
        printf("Enter The Value of a[%d]: ", i);
        scanf("%d", &arr[i]);
    }

    printf("Odd elements are: ");
    printOdd(arr, n);

    return 0;
}