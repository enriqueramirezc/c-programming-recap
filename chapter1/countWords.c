#include <stdio.h>

#define IN 1
#define OUT 0

int main() {

//int nc = 0;
//int nl = 0;
int nw = 0;
//int nt = 0;
int state = 0;
int c;

while((c = getchar()) != EOF) {
//nc++;
if ((c == '\n') ||(c == ' ') || (c == '\t')) {
 state = OUT;
}
else if (state == OUT) {
state = IN;
nw++;
}
//printf("%d\n", nw);
}
printf("%d\n", nw);

return 0;
}

