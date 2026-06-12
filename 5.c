#include <stdio.h>
int main(){
    int n=12345;
    int num=n;
    int rev=0;
    while(n>0){
        int temp=n%10;
        rev=rev*10+temp;
        n/=10;
    }
    printf("original number is %d and number after reverrsing is %d",num,rev);
}