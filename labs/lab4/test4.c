#include <stdio.h>

struct X
{
    short s; 
    int i; 
    char c;
};

/*1 1 0 0 | 1 1 1 1 | 1 0 0 0 */

struct Y
{
    int i;
    char c;
    short s;
};
/* 1111|1011*/
struct Z
{
    int   i;
    short s;
    char  c;
};
/* 1111|1101*/
int main(){

	
	printf("%lu \n", sizeof(struct X));

	printf("%lu \n", sizeof(struct Y));
	printf("%lu \n", sizeof(struct Z));
	struct X x_struct;
	x_struct.s = 450;
	x_struct.i = 4;
	x_struct.c = 'a';
	printf("%lu %lu %lu \n", sizeof(x_struct.s), sizeof(x_struct.i), sizeof(x_struct.c) );
	return 0;
}
