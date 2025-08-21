#include<stdio.h>
int main(){
    int l;
    printf("enter length : ");
    scanf("%d",&l);
    int b;
    printf("enter breadth : ");
    scanf("%d",&b);
    int a = l*b;
    int p = 2 * ( l + b );
    if (a>p){
        printf("Area is graeterthan perimeter");
    }
    else{
        prinf("area is not greaterthan perimeter");
    }
    return 0;
}