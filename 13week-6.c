#include <stdlib.h>
#include <time.h>
#include <stdio.h>
#include "13-6arrayUtil.h"

int main(void)
{
	int a[10] = {0};
	int max;

	srand(time(NULL));
	inputArray(a, 10);
	max = maxFindArray(a, 10);

	printArray(a, 10);
	printf("max[%d] = %d\n", max, a[max]);
}