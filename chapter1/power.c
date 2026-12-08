#include <stdio.h>

int power(int n, int m);

// use power function

int main() {

	printf("%d\n", power(2,5));
return 0;
}

int power(int n, int m) {
	int result =1;
	int count = 0;
	while (count < m) {
	result = result * n;
	count++;


	}
	return result;
}
