// Online C compiler to run C program online
#include <stdio.h>

int main() {
    int arr[10];
    for(int i = 0 ; i <= 10; i++){
        scanf("%d",&arr[i]);
    }
    printf("Array Elements:");
    
     for(int i = 0 ; i <= 10; i++){
        printf("%d",arr[i]);
    }

    return 0;
}