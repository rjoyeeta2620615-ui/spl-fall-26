#include <stdio.h>

int main() {
    int i,j,num,n,temp;
    printf("n:");
    scanf("%d",&n);
    int a[n];
    for(i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    printf("number:");
    scanf("%d",&num);
    printf("index");
    scanf("%d",&j);
    for(i=j;i<n+1;i++){
        temp=a[i];
        a[i]=num;
        num=temp;
    }
    for(i=0;i<n+1;i++){
        printf("%d ",a[i]);
    }

    return 0;
}
