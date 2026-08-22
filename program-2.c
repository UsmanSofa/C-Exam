#include <stdio.h>
float average(int arr[3][3])
{
    int sum = 0;
    for(int i = 0; i < 3; i++){
        for(int j = 0; j < 3; j++){
            sum = sum + arr[i][j];
        }
    }
    return (float)sum / 9;
}

int main()
{
    int arr[3][3];
    float avg;
    printf("Enter 9 elements:\n");
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            printf("Enter Value of arr[%d][%d]",i,j);
            scanf("%d", &arr[i][j]);
        }
    }
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            printf("Value of arr[%d][%d]: %d\n",i,j,arr[i][j]);
        }
    }
    avg = average(arr);

    printf("Average = %.2f", avg);

    return 0;
}