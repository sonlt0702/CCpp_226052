#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include "lib.h"
#include <string.h>
#include <ctype.h>

void thong_ke(char* str)
{
	int tan_so[128] = { 0 };
	int max = 0;
	char ky_tu_max = 0;

	while (*str != '\0')
	{
		unsigned int i = (unsigned int)*str;
		tan_so[i]++;
		str++;
	}
	printf("Tan suat xuat hien: \n");
	for (int i = 0; i < 128; i++)
	{
		if (tan_so[i] > 0)
		{
			printf("Ky tu %c xuat hien %d lan \n", i, tan_so[i]);
			if (tan_so[i] > max)
			{
				max = tan_so[i];
				ky_tu_max = i;
			}
		}
	}
	if (max > 0)
	{
		printf("Ky tu xuat hien nhieu nhat: %c \n", ky_tu_max);
		printf("So lan xuat hien la: %d \n", max);
	}

}

void chuan_hoa_ten(char* str)
{
	int dau_tu = 1;
	int i = 0;
	int j = 0;
	while (str[i] != '\0')
	{
		if (str[i] != ' ')
		{
			if (dau_tu) {
				str[j] = toupper(str[i]);
				dau_tu = 0;
				j++;
			}
			else
			{
				str[j] = tolower(str[i]);
				j++;
			}

		}
		else
		{
			if (j > 0 && str[j-1] != ' ')
			{
				str[j] = ' ';
				j++;
				dau_tu = 1;
			}
		}

		i++;
	}
	str[j - 1] = '\0';
}

char* tim_ky_tu(char* str, char ki_tu)
{
	while (*str != '\0')
	{
		if (*str == ki_tu) return str;
		str++;
	}
	return NULL;
}

void noi_chuoi(char* str1, char* str2)
{
	while (*str1 != '\0')
	{
		str1++;
	}
	while (*str2 != '\0')
	{
		*str1 = *str2;
		str1++;
		str2++;
	}
	*str1 = '\0';
}

void tim_chuoi_con(char* str1, char* str2)
{
	//char str1_bt9[] = "Hello World";
	//char str2_bt9[] = "lo";
	int i = 0;
	int j = 0;
	while (str1[i] != '\0')
	{
		if (str1[i] == str2[j])
		{
			j++;
			if (str2[j] == '\0')
			{
				printf("Co tim thay chuoi 2 trong chuoi 1\n");
				return;
			}
		}
		else
		{
			i = i - j;
			j = 0;
		}
		i++;
	}
	printf("Khong tim thay chuoi 2 trong chuoi 1\n");
}

void main()
{
	//5. Đếm tần suất xuất hiện của ký tự: 
	// Nhập một chuỗi, viết hàm thống kê số lần xuất hiện của từng ký tự 
	// và tìm ký tự xuất hiện nhiều nhất.

	char str_bt5[] = "Hello world";
	thong_ke(str_bt5);

	//6. Chuẩn hóa chuỗi họ tên: 
	// Viết hàm xóa khoảng trắng thừa ở đầu, cuối và giữa các từ. 
	// viết hoa chữ cái đầu mỗi từ và viết thường các chữ cái còn lại. 
	// Chỉ yêu cầu xử lý chuỗi tiếng Anh không dấu.

	char str_bt6[] = "   nGuYen   vAn   tHanH  "; // "Nguyen Van Thanh "

	printf("Truoc khi chuan hoa: %s \n", str_bt6); //"   nGuYen   vAn   tHanH  "
	
	chuan_hoa_ten(str_bt6);

	printf("Sau khi chuan hoa: %s \n", str_bt6); // "Nguyen Van Thanh"

	//7. Viết hàm tìm vị trí xuất hiện đầu tiên của một ký tự trong chuỗi 
	// (trả về con trỏ trỏ đến vị trí đó).

	char str_bt7[] = "Hello World";
	char ki_tu = 'o';

	char* pv = tim_ky_tu(str_bt7, ki_tu);

	if (pv != NULL)
	{
		printf("da tim thay ki tu %c trong chuoi: %s\n", ki_tu, str_bt7);
		printf("dia chi: %p \n", pv);
	}
	else {
		printf("khong tim thay ki tu %c trong chuoi: %s\n", ki_tu, str_bt7);
	}

	//8. Viết hàm nối hai chuỗi sử dụng con trỏ.

	char str1_bt8[100] = "Hello ";
	char str2_bt8[] = "World";

	noi_chuoi(str1_bt8, str2_bt8);

	printf("Chuoi sau khi noi: %s\n", str1_bt8); // "Hello World"

	//9. Kiểm tra chuỗi B có xuất hiện trong chuỗi A hay không bằng con trỏ.

	char str1_bt9[] = "Hello World";
	char str2_bt9[] = "lo";

	tim_chuoi_con(str1_bt9, str2_bt9);

}
