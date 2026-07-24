#include <stdio.h>

int main() {
	int i;
	for (i = 1; i < 99; i++) {
		int n = (i * (i + 1)) / 2;
		printf("%d : %d.\n", i, n);
	}
	return 0;
}
