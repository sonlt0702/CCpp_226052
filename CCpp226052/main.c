#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include "lib.h"
#include <string.h>
#include <ctype.h>
#include <stdlib.h>

typedef struct {
	int a;
	int b;
} struct_t;

typedef union {
	unsigned short a;
	unsigned char arr[2];
} union_t;

typedef union {
	unsigned char value;
	struct {
		char _0 : 1;
		char _1 : 1;
		char _2 : 1;
		char _3 : 1;
		char _4 : 1;
		char _5 : 1;
		char _6 : 1;
		char _7 : 1;
	} BIT;
} byte_t;

void main()
{
	struct_t x;
	printf("struct_t: %d byte\n", sizeof(x));
	union_t y;
	printf("union_t: %d byte\n", sizeof(y));
	y.a = 0x1234;
	printf("byte thap: %x \n", y.arr[0]);
	printf("byte cao: %x \n", y.arr[1]);

	byte_t z;
	z.value = 0;
	z.BIT._0 = 1; // 0b00000001
	z.BIT._2 = 1; // 0b00000101
	printf("z: %d \n", z.value);
}
