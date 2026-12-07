#include <stdio.h>

int main() {

//int fahr=0;
int celsius=0;

for (int i=0; i<=300; i+=20) {
celsius=5*(i-32);
celsius=(celsius/9);

printf("%d\t%d\n", i, celsius);

//fahr+=i;

}

return 0;
}

