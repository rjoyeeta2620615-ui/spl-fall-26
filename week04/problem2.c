#include <stdio.h>

int main() {
    int i,n,flag=0,j;
    printf("n:");
    scanf("%d",&n);
    int a[n];
    for(i=0;i<n;i++){
        scanf("%d",&a[i]);
    } 
    printf("j:");
    scanf("%d",&j);
    for(i=0;i<n;i++){
        if(a[i]==j){
            printf("FOUND at index: %d",i);
            flag=1;
            break;
        }
    }
    if(flag==0){
        printf("NOT FOUND");
    }
    return 0;
}
