#include <stdio.h>


void main(){
    int b;
printf("input batas : ");
scanf("%d", &b);

if(b % 2 == 0){
    b++;
}
for(int i = 0 ; i < b ; i ++){
    for(int j = 0 ; i < b ; j++){
        if(i == b|| j == b || i == j ||j == i -1){
            printf("* ");
        }
        else 
            (" ");
        }
    printf("/n");
    }
}