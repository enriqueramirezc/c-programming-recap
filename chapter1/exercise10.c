#include <stdio.h>

int main() {
//int numLines = 0;
 int c;
 while((c=getchar()) != EOF) {
 if (c == '\t') {
  printf("\\t");
 } else if (c == '\b') {
  printf("\\b");
 } else if (c == '\\') {
  printf("\\\\");
 } else {
// printf("%d", c);
 putchar(c);
}
 // numLines++; 
}
//        printf("%d\n", numLines);
        return 0;       
}








