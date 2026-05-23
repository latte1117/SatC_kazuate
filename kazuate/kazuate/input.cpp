#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int num = 0;
int getnum = 0;

void Random()
{
	srand((unsigned)time(NULL));

	num = (rand() % 10) + 1;
}

void InputNum()
{
	scanf_s("%d", &getnum);
}