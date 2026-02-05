#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>

void vuln(void) {
	char buf[0x40];
	char* swap_point = &buf[0x40];	// !?

	printf("swap point is %p\n", swap_point);
	printf("buf input: ");
	read(0, buf, 0x40);

	printf("swapping..\n");

	for (int i = 0; i < 0x30; i++)	// ?
	{
		char temp = buf[i];
		buf[i] = swap_point[i];
		swap_point[i] = temp;
	}

	printf("swapped!\n");

	printf("bye!\n");
}

void win(void) {
	system("/bin/sh");
}

int main(void) {
	setvbuf(stdout, NULL, _IONBF, 0);
	vuln();
	return 0;
}
