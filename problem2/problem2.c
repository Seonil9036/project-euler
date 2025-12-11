#include <stdio.h>

#define MAX_NUM 4000000

int main(void) 
{
	int num1 = 0;
	int num2 = 0;
	int new_num = 1;
	int result = 0;

	while(new_num < MAX_NUM) {
		if (new_num % 2 == 0) {
			result += new_num;
		}

		if (new_num == 1) {
			num1 = new_num;
			new_num = 2;
		} else {
			num2 = num1;
			num1 = new_num;
			new_num = num1 + num2;
		}
	}

	printf("%d\n", result);

	return 0;
}
