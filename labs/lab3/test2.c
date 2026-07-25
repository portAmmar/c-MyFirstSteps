#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int main() {
	char *str = (char*)malloc(20 * sizeof(char));
	if (str == NULL) {
	return 1;
	}

	strcpy(str, "hakuna matata!"); 
	printf("%s\n", str);
	free(str);

	return 0;
}
