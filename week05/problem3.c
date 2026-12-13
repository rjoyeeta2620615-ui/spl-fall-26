#include <stdio.h>
 int palindrome(char a[]);

int main(void) {
    char a[100];
    printf("Enter elements:");
    scanf("%99[^\n]",a);
    int result;
    result=palindrome(a);
   
        if(result==1){
            printf("PALINDROME");
        }else{
            printf("NOT PALINDROME");
        }
    
    return 0;
}
 int palindrome(char a[]){
    int i=0,left=0,right,flag=1;
    while(a[i]!='\0'){
        i++;
    }
    right=i-1;
    while(left<right){
       if(a[left]!=a[right]){
        flag=0;
       }
        left++;
        right--;
    } return flag;
}