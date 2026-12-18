#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include "lib.h"
#include <string.h>
#include <ctype.h>
#include <stdlib.h>

void main()
{
	FILE* fp;
	fp = fopen("D:\\Teacher\\CC++\\Document\\data.txt", "a");

	if (fp == NULL)
	{
		printf("Mo file that bai! \n");
	}
	else
	{
		printf("Mo file thanh cong! \n");
		// logic thao tác file
		char c = fgetc(fp);
		printf("%c: %d \n", c, c);
		c = fgetc(fp);
		printf("%c: %d \n", c, c);

		fputc('b', fp);

		char str[20];
		fgets(str, 20, fp);
		printf("%s \n", str);

		fputs("Hello World", fp);

		int diem;
		char ten[50];
		while (fscanf(fp, "%s %d", ten, &diem) == 2)
		{
			printf("%s %d \n", ten, diem);
		}

		fprintf(fp, "%s: %d\n", "Van1", 7);
		fprintf(fp, "%s: %d\n", "Van2", 8);
		fprintf(fp, "%s: %d\n", "Van3", 9);
		fprintf(fp, "%s: %d\n", "Van4", 6);

		fclose(fp);
	}


}
