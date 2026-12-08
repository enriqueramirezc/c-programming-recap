#include <stdio.h>

int stringLength(char s[]);

int main() {
printf("%d", stringLength("industria"));
return 0;
}

int stringLength(char s[]) {

int i =0;

while (s[i] != '\0') {

i++;
}
return i;
}
