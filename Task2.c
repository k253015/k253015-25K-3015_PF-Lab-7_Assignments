#include<stdio.h>

int main(){
    int n;

    printf("How many numbers you want to input? ");
    scanf("%d",&n);

    if (n<0)
    {
        printf("Range can not be Negative!");
    }
    else
    {
        int numbers[n];
        for (int i=0;i<n;i++){
            printf("Enter Number %d: ",i+1);
            scanf("%d",&numbers[i]);
        }
        printf("Number in Order: ");
        for (int i=0;i<n;i++){
            printf("%d",numbers[i]);
        }

        printf("\nNumber in Reversed Order: ");

        for (int i=n-1;i>=0;i--){
            printf("%d",numbers[i]);
        }
    }

    return 0;
}