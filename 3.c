#include <stdio.h>
void tower_of_hanoi(char a,char c,char b,int n){
    if(n==0){
        return;
    }
    tower_of_hanoi(a,b,c,n-1);
    printf("Moved disk %d from %c to %c\n",n,a,c);
    tower_of_hanoi(b,c,a,n-1);
}
int main(){
    tower_of_hanoi('A','C','B',3);
}