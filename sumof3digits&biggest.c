#include <stdio.h>
int sum_of_digits(int);
int biggest_of_digits(int);
int main(){
    int x,sum,big;
    printf("Enter a 3digit number: ");
    scanf("%d",&x);
    sum=sum_of_digits(x);
    printf("Sum of digits= %d",sum);
    big=biggest_of_digits(x);
    printf("\nBiggest digit= %d",big);
    return 0;
}
int sum_of_digits(int n){
    int d1,d2,d3,s;
    d3=n%10;
    n=n/10;
    d2=n%10;
    n=n/10;
    d1=n%10;
    s=d1+d2+d3;
    return s;
}
int biggest_of_digits(int z){
    int d1,d2,d3,b;
    d3=z%10;
    z=z/10;
    d2=z%10;
    z=z/10;
    d1=z%10;
    b=d3>d2&&d3>d1?d3:(d2>d1?d2:d1);
    return b;
}