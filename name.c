#include<stdio.h>
#include<string.h>

int main {
    char str[10];
    printf("Enter the string");
    fgets(str,sizeof(str),stdin);
    printf("After reversing=%s",strrev(str));
}