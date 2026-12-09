#include <stdio.h>

void ejemplo(int *a, int *b);

int main() {

int x = 1, y =2, z[10];

int *ip;

ip = &x;
printf("%d\n", *ip); // print value ip points to, i.e. x=1

printf("Original value of y = %d\n", y);

// y is now equal to 1

y=*ip; 

printf("New value of y = %d\n", y);

ip = &z[0]; // ip now points to z[0]

printf("Value of z[0] = %d\n", z[0]);
printf("Value of ip points to = %d\n", *ip);

z[0] = 67;

printf("Value of ip points to = %d\n", *ip);

z[1] = *ip + 2;

printf("Value of z[1] = %d\n", z[1]);

int a = 23, b = 14;

printf("a = %d, b =  %d. numeros intactos\n", a, b);

ejemplo(&a, &b);

//printf("a = %d, b =  %d. numeros intactos\n", a, b);

printf("a = %d, b = %d. numeros modificados\n", a, b);

return 0;
}

void ejemplo(int *a, int *b) {

int temp = *a;

*a = *b;

*b = temp;


}
