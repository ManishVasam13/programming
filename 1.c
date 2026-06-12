#include <stdio.h>
#include<math.h>
void quadratic(float a,float b,float c){
    printf("----------------------------\n");
    printf("For a = %f, b=%f, and c=%f : \n",a,b,c);
    int d;
    d=(pow(b,2)-(4*a*c));
    if(d<0){
        printf("\t Real root doesnot exist\n");
    }
    else if(d==0){
        printf("\t Real and equal roots\n");
        printf("\t Roots are %f and %f\n",-b/(2*a),-b/(2*a));
    }else{
        int e=(-b+sqrt(d))/(2*a);
        int f=(-b-sqrt(d))/(2*a);
        printf("\tRoots are real and distinct\n");
        printf("\t Roots are %f and %f\n",e,f);
    }
    printf("----------------------------\n");
}

int main(){
    quadratic(1,-2,1);
    quadratic(1,-5,6);
    quadratic(1,1,1);
}