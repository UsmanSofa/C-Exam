#include<stdio.h>

int main(){
    int math,sci,eng,guj,hindi,total;
    float per;
    printf("Enter marks of maths: ");
    scanf("%d",&math);
    printf("\nEnter marks of Science: ");
    scanf("%d",&sci);
    printf("\nEnter marks of English: ");
    scanf("%d",&eng);
    printf("\nEnter marks of Gujarati: ");
    scanf("%d",&guj);
    printf("\nEnter marks of Hindi: ");
    scanf("%d",&hindi);
    total= math + sci + eng + guj + hindi;
    printf("\nTotal Marks is: %d",total);
    per = total/5;
    printf("\nAverage Marks is: %.2f\n",per);
    if(per>80){
        printf("Grade A");
    }else if(per>65){
        printf("Grade B");
    }else if(per>50){
        printf("Grade c");
    }else if(per>35){
        printf("Grade D");
    }else{
        printf("Fail");
    }
    return 0;
}