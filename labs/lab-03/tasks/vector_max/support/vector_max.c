// SPDX-License-Identifier: BSD-3-Clause

#include <stdio.h>

#include "vector_max.h"

int vector_max(int *v, int len)
{
	int max = 0;
	unsigned int i = 0;

	compare:
	if(v[i] > max)
	{
		max = v[i];
	
	}
	i++;
	if(i < len-1)
	{
		goto compare;
	}
	return max;
}
