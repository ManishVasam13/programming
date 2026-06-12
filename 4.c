#include <stdio.h>
int multiple_of_3and5(int n){
    int multiple3=0,multiple5=0,multiple15=0;
    for(int i=1;i<n;i++){
        if(i%3==0){
            multiple3+=i;
        }
        if(i%5==0){
            multiple5+=i;
        }
        if(i%15==0){
            multiple15+=i;
        }
    }
    return multiple3+multiple5-multiple15;
}
int main(){
    int num=1000;
    printf("Sum of multiples of 3 and 5 less than %d is : %d",num,multiple_of_3and5(num));
}