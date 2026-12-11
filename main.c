#include <stdio.h>
#include <string.h>

int main(void) {
	char program[10000];
	scanf("%s", program);
	int len = strlen(program);
	int target[len];
	for (int i = 0; i < len; i++) {
		char sbo = program[i];
		if (sbo == 'r') {
			target[i] = 0;
		} else if (sbo == 'o') {
			target[i] = 1;
		} else if (sbo == 'y') {
			target[i] = 2;
		} else if (sbo == 'g') {
			target[i] = 3;
		} else if (sbo == 'b') {
			target[i] = 4;
		} else if (sbo == 'v') {
			target[i] = 5;
		}
	}
	int remaining[6] = {0, 0, 0, 0, 0, 0};
	for (int i = 0; i < len; i++) {
		remaining[target[i]]++;
	}
	int copy[len];
	for (int i = 0; i < len; i++) {
		copy[i] = target[i];
	}
	int prev = 0;
	for (int i = 0; i < len; i++) {
		int pref = (prev) ? prev : 6;
		while (!remaining[pref % 6]) {
			pref--;
		}
		target[i] = pref % 6;
		remaining[pref % 6]--;
		prev = target[i];
	}
	for (int i = 0; i < len; i++) {
		printf("%i", target[i]);
	}
	printf("\n");
	int counter = 0;
	for (int i = 0; i < len; i++) {
		if (counter % 6 == target[i]) {
			counter += 6;
			continue;
		}
		while (counter % 6 != target[i]) {
			counter++;
		}
	}
	printf("%i", counter);
	return 0;
}
