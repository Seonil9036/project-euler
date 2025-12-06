#include <stdio.h>

int main()
{
	int num = 0;
	int result = 0;

	for (num = 0; num < 1000; num++) {
		if (num % 3 == 0) {
			result += num;
		} else if (num % 5 == 0) {
			result += num;
		} else {
			continue;
		}
	}

	printf("result %d\n", result);
	
	return 0;
}
