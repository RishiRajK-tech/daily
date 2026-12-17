#include <stdio.h>
int add(int,int,int);
float avg(int);
int main() {
    int x,y,z,s;
    float a;
    x = 5;
    y = 10;
    z = 15;
    s = add(x,y,z);
    a=avg(s);
    printf("Sum: %d\n", s);
    printf("Average: %.2f\n", a);
    return 0;
}
int add(int a,int b,int c) {
    return a + b + c;
}
float avg(int s) {
    return (float)s / 3;
}