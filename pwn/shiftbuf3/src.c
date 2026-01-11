#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

void shift_buffer() {
	unsigned int shift;
	char buf[20];

	printf("Shift amount: ");
	scanf("%u", &shift);

	if (!(0 <= shift && shift <= 8)) {
		printf("Invalid shift amount.\n");
		return;
	}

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
