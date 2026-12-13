#include <stdio.h>
int evensum(int a[],int n);
int main() {
   int i,n;
   printf("n:");
   scanf("%d",&n);
   int a[n];
   for(i=0;i<n;i++){
    scanf("%d",&a[i]);
   }
   int sum;
   sum=evensum(a,n);
   printf("%d",sum);

    return 0;
}
int evensum(int a[],int n){
    int sum=0,i;
    for(i=0;i<n;i++){
        if(i%2==0){
            sum=sum+a[i];
        }
    } return sum;
}