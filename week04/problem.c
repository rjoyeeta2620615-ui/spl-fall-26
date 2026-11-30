#include <stdio.h>

int main() {
    int i,n,max;
    printf("Enter n:");
    scanf("%d",&n);
    int a[n];
    printf("Enter elements of the array");
    for(i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    max=a[0];
    for(i=0;i<n;i++){
        if(a[i]>max){
            max=a[i];
        } 
    }  printf("The maximum number is: %d",max);

    return 0;
}
