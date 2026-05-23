#include <stdio.h>
#include "input.h"

bool isClear = false;
bool bigNum = true;

void Judge()
{
	if (num < getnum)
	{
		bigNum = true;
	}
	else if (num > getnum)
	{
		bigNum = false;
	}
	else if (num == getnum)
	{
		isClear = true;
	}
}

void Result()
{
	if (isClear)
	{
		printf("ƒQ[ƒ€ƒNƒŠƒA\n");
	}
	else if (bigNum)
	{
		printf("‘å‚«‚¢\n");
	}
	else if (!bigNum)
	{
		printf("¬‚³‚¢\n");
	}
}