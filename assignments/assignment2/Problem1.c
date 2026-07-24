#include <stdio.h>

int main(int argc, char ** argv){
	int i = 0;
	
try_again:
	if(i < argc){
		goto print_int;
	}

	print_int:
		printf("%s\n", argv[i]);
		i++;
		goto try_again;

	return 0;
}
