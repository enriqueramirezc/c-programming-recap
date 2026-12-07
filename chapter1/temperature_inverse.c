#include <stdio.h>

int main() {

float fahr=0;
//float celsius=0;


printf("Celsius Farenheit\n"); 

for (int i=0; i<=300; i+=20) {


fahr=  ((9.0/5.0)*i)+32;

//celsius=5*((float)i-32);
//celsius=(celsius/9);

printf("%7.0f %9.1f\n",(float)i, fahr); // 6.1 signigica 6 digitos de ancho y un decimal. Por ejemplo. 6.3 me imprime con tres decimales

//fahr+=i;

}

return 0;
}
