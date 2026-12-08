#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main () {
srandom(time(NULL));
printf("%ld", random());

return 0;
}

