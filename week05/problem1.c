#include <stdio.h>
float average(float a[],int n);
int main() {
   int i,n;
   printf("n:");
   scanf("%d",&n);
   float a[n];
   for(i=0;i<n;i++){
    scanf("%f",&a[i]);
   }
   float b;
   b= average(a,n);
   printf("%.2f",b);
   return 0;
}
   float average(float a[],int n){
    float b,sum=0.0;
    for(int i=0;i<n;i++){
        sum=sum+a[i];
        
    } b=sum/n;
   

    return b;
}
