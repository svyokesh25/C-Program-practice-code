#include<stdio.h>
#include<string.h>
int main(){
    char str[]="technovation";
    
    int n=strlen(str);
    int i;

    for(i=2;i<n;i++){
        printf("%c",str[i]);
    }

    for(i=0;i<2;i++){
        printf("%c",str[i]);
    }

}