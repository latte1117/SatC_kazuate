#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "input.h"
#include "judge.h"


int main()
{
	Random();

	while (!isClear)
	{
		InputNum();

	    Judge();

		Result();
	}
	
	return 0;
}