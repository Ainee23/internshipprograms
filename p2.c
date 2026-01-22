#include <stdio.h>


/*
 * addNumbers - returns the sum of two integers
 * Inputs: two int values
 * Output: int (their sum)
 */
int addNumbers(int a, int b)
{
	return a + b;
}

int main(void)
{
	int x, y;

	printf("Enter two integers separated by space: ");
	if (scanf("%d %d", &x, &y) != 2) {
		fprintf(stderr, "Invalid input. Please provide two integers.\n");
		return 1;
	}

	int sum = addNumbers(x, y);
	printf("Sum: %d\n", sum);
	return 0;
}

