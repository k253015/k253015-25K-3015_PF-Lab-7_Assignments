#include<stdio.h>

int main(){
    int array1[5] = {1,2,3,4,5};
    int array2[5] = {6,7,8,9,10};
    int merged_array[10];

    for (int i=0;i<5;i++){
        merged_array[i] = array1[i];
        merged_array[i+5] = array2[i];
    }

    for (int i=0;i<10;i++){
        printf("Merged Array [%d]: %d\n",i,merged_array[i]);
    }

    return 0;
}