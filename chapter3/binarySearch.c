#include <stdio.h>

int binSearch(int arr[], int arrSize, int x);

int isPrime(int x);

int main() {

int size = 30;
int x = 23; // number I want to find
int vals[30];
int cnt = 0;
int i = 0;


// fill up array with prime numbers
while (cnt < size) {
	if (isPrime(i) == 1) {
		vals[cnt] = i;

		cnt++;
	}
	i++;
}

// check that array was properly filled
// for (int i = 0; i < size; i++) {
// 	printf("%d\n", vals[i]);
// }


// call binary search
if (binSearch(vals, size, x) != -1) {
	printf("%d existe\n", x);
} else {
	printf("no existe\n");
}
return 0;
}

int binSearch(int arr[], int arrSize, int x) {

	int low, high, mid;

	low = 0;
	high = arrSize - 1;
	while (low<=high) {
		mid = (low+high) / 2;
		if (x < arr[mid]) {
			high = mid -1;

		} else if ( x > arr[mid]) {
			low = mid + 1;
		} else {
			return mid;
		}
 
	}
	return -1;
}

int isPrime(int x) {
	if (x<2) {
		return 0;
	} else if ((x % 2 == 0) && (x!=2)) {
		return 0;
	} else {
		for (int i = 2; i<x; i++) {
			if (x % i == 0) {
				return 0;
			}
		}

	}
	return 1;
}