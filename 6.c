#include <stdio.h>
int sum_of_n_nos(int n){
    int sum = 0;
    for(int i=0;i<n;i++){
        sum = sum+i;
    }
    return sum;
}
int sum_of_n_nos_v2(int n){
    return n*(n+1)/2;
}
int main(){
    int n=3;
    float a = (int)n/2; 
}
