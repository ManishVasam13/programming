#include <stdio.h>
int factorial(int n){
    if(n==0){
        return 1;
    }
    int f=1;
    for(int i=1;i<=n;i++){
            f*=i;
    }
    return f;
    
}
int fibbonacci(int n){
    if(n==0||n==1){
        return n;
    }else{
        return fibbonacci(n-1)+fibbonacci(n-2);
    }
}
int fib_arr[1000];

int fibbonacci_v2(int n){
        if(fib_arr[n]==0){
            fib_arr[n] = fibbonacci_v2(n-1)+fibbonacci_v2(n-2);
        }
        return fib_arr[n];
}
int main(){
    fib_arr[0]=0;
    fib_arr[1]=1;
    int fact_number=6;
    int fibbonacci_num=50;
    //printf("The factorial of %d id %d\n",fact_number,factorial(fact_number));
    wprintf("The fibbonaci %dth num is %d",fibbonacci_num,fibbonacci_v2(fibbonacci_num));
}