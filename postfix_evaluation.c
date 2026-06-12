#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "stack.h"
int main(){
    char* infix="123,5,+,15,-";
    int n=strlen(infix);
    int top=0;
    Stack S;
    int i = 0;
    while(i<n){
        if(infix[i]=='+'){
            printf("It is +\n");
            int a = pop(&S);
            int b = pop(&S);
            push(&S,a+b);
            i+=2;
        }else if(infix[i]=='-'){
            printf("It is -\n");
            int a = pop(&S);
            int b = pop(&S);
            push(&S,b-a);
            i+=2;
        }else if(infix[i]=='/'){
            printf("It is /\n");
            int a = pop(&S);
            int b = pop(&S);
            push(&S,b/a);
            i+=2;
        }else if(infix[i]=='*'){
            printf("It is *\n");
            int a = pop(&S);
            int b = pop(&S);
            push(&S,a*b);
            i+=2;
        }else {
            printf("It is a number :: ");
            int j= i;
            while(infix[j]!=','){
                j++;
            }
            int a = 0;
            for(int k=i;k<j;k++){
                a = a*10 + infix[k] - '0';
            }
            //convert it to integer
            //push it to stack
            push(&S, a);
            i = j+1;
        }
    }
    int res = pop(&S);
    printf("The solution is : %d",res);
    
}