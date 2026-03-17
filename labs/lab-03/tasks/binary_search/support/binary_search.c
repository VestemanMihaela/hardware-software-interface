// SPDX-License-Identifier: BSD-3-Clause

#include <stdio.h>

#include "binary_search.h"

int binary_search(int *v, int len, int dest)
{
	int left = 0;
	int right = len - 1;
	int mid;

	start:
	mid = left + (right - left) / 2;
	if(left <= right) goto compare;
	if( left > right) goto inexistent;

	compare:
	if(v[mid] == dest)
	{
		goto finish;
	}
	if(v[mid] > dest)
	{
		goto mare;
	}
	if(v[mid] < dest)
	{
		
		goto mic;
	}
	mare:
	right = mid - 1;
	goto start;

	mic:
	left = mid + 1;
	goto start;


	finish:
	return mid;

	inexistent:
	return -1;

	
}
