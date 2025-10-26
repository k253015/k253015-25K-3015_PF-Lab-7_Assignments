#include<stdio.h>

int main(){
    int n;

    printf("How many numbers you want to input? ");
    scanf("%d",&n);

    int numbers[n],sum = 0;

    if (n>=0)
    {
        for (int i = 0;i<n;i++){
            printf("Enter Number %d: ",i+1);
            scanf("%d",&numbers[i]);
            sum += numbers[i];
        }
        printf("Sum: %d",sum);
    }
    else
    {
        printf("Range can not be Negative!");
    }



    return 0;
}