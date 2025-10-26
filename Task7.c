#include <stdio.h>

int main() {
    int arr[10] = {1,2,3,4,5,6,7,8,9,10};      
    int target;       
    int i;            
    
    int found_index = -1;

    printf("\nEnter the integer you want to find: ");
    scanf("%d", &target);

    for (i = 0; i < 10; i++) {
        if (arr[i] == target) {
            found_index = i;
            break;
        }
    }

    printf("\nResult: %d\n", found_index);

    return 0;
}