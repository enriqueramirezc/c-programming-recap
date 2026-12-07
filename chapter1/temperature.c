#include <stdio.h>

int main() {

//int fahr=0;
float celsius=0;


printf("Fahrenheit Celsius\n"); 

for (int i=0; i<=300; i+=20) {
celsius=5*((float)i-32);
celsius=(celsius/9);

printf("%10.0f %7.1f\n",(float)i, celsius); // 6.1 signigica 6 digitos de ancho y un decimal. Por ejemplo. 6.3 me imprime con tres decimales

//fahr+=i;

}

return 0;
}

