#include <stdio.h>
#include <stdlib.h>

int main(int argc, char **argv)
{
	/* Variables & Pointer Declaration */
	unsigned int *mem;				/* integer pointer for simulated memory */
	unsigned int sel;				/* selector bit */
	int lshift;					/* left shift */



	/* Varuable & Pointer Initialisation */
	mem = malloc(1 * sizeof(unsigned int));	/* 4 bytes */
	if (mem == NULL) {
		return 1;
	}
	*mem = 15;
	sel = 1;
	lshift = atoi(argv[1]);



	/* Main Code */
	*mem &= ( sel << (lshift - 1) );
	printf("15 -> %d\n", *mem);



	/* Garbage Collector */
	free(mem);



	/* Program Termination */
	return 0;
}
