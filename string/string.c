#include<stdio.h>
#include<string.h>
int main(){
    char str[]="hello";
    int n=len(str);
    int i;

    for(i=3;i<n;i++){
        printf("%d",str[i]);
    }

    for(i=0;i<3;i++){
        printf("%d",str[i]);
    }

}