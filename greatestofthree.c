#include<stdio.h>
int main(){
int a;
int b;
int c;
printf("enter a first number : ");
scanf("%d",&a);
printf("enter a second number : ");
scanf("%d",&b);
printf("enter a third number : ");
scanf("%d",&c);
if(a>b && a>c){
    printf("%d is greatest",a);
}
if(b>a && b>c){
    printf("%d is greatest",b);
}
if(c>b && c>a){
    printf("%d is greatest",c);
}
    return 0;
}