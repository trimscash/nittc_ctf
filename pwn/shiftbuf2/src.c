#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

void shift_buffer() {
	unsigned int shift;
	char buf[20];

	printf("Shift amount: ");
	scanf("%u", &shift);

	if (!(0 <= shift && shift <= 10)) {
		printf("Invalid shift amount.\n");
		return;
	}

	printf("Input your data: ");
	read(0, buf, 0x20);

	for (int i = 10 - 1; i >= 0; i--) {	 // shift only first 10 bytes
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
