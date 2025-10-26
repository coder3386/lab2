/*main.c*/
#include<stdio.h>
#include"testmath.h"
 
int main()
{
	printf("사칙연산입니다\n");
	printf("add(1,2)=%d\n", add(1,2));
	printf("subtract(3,4)=%d\n", subtract(3,4));
	printf("multiply(5,6)=%d\n", multiply(5,6));
	printf("divide(10,2)=%d\n", divide(10,2));


	volatile double result = 1.0;
	for (int i = 0; i < 1000000; i++) 
	{
    		result *= 1.000000001; // CPU 시간을 소모하는 간단한 연산
	}

	return 0;
}
