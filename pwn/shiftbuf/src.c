#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

void shift_buffer() {
	char buf[20];
	unsigned int shift;

	printf("Shift amount: ");
	scanf("%u", &shift);

	printf("Input your data: ");
	read(0, buf, 20);

	for (int i = 20 - 1; i >= 0; i--) {
		buf[i + shift] = buf[i];
	}

	printf("Done shifting.\n");
}

void win() {
	system("/bin/sh");
}

int main() {
	setvbuf(stdout, NULL, _IONBF, 0);

	shift_buffer();
	printf("Bye.\n");
	return 0;
}
