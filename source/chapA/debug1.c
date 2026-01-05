#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void testUntil(void);
void testWatch(void);
void testBP(void);
void testConditionBP(void);
void testBacktrace(int *buf);


int main(void)
{
	int *buf = NULL;
	testUntil();
	testWatch();
	testBP();
	testConditionBP();
	testBacktrace(buf);
	return 0;
}

void testUntil()
{
	int count;
	for(count = 0; count < 10000; count++);
	return;
}

void testWatch()
{
	int watchMe, count;
	for(count = 0; count < 10000; count++);
	watchMe = 0;
	return;
}

void testBP()
{
	int count=0;
	while(count < 10000)
		count++;
	return;
}

void testConditionBP()
{
	int count=0;
	while(count < 10000)
		count++;
	return;
}

void testBacktrace(int *buf)
{
	int error = 0;
	memcpy(buf, &error, sizeof(int));
}



