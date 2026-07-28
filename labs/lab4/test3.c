#include <stdio.h>

	typedef union test {
	int a;
	} test_union;

int main(){
	test_union u1;
	u1.a = 1;
	printf("%lu", sizeof(u1.a));
	printf("\n");
	return 0;
}
