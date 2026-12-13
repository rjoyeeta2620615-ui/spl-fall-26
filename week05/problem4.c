#include <stdio.h>
int digits(char s[]);
int main() {
    char s[201];
    printf("Enter:");
    scanf("%200[^\n]",s);
    int sum;
    sum=digits(s);
    printf("%d",sum);
    return 0;
}
int digits(char s[]){
    int i=0,sum=0;
    while(s[i]!='\0'){
        
     if(s[i]>='0' && s[i]<='9' ){
        sum=sum+(s[i]-'0');
    
    } i++;
    
} return sum;
}