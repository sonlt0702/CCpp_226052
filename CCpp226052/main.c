#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include "lib.h"
#include <string.h>
#include <ctype.h>
#include <stdlib.h>

int* tao_mang(int n)
{
	return malloc(n * sizeof(int));
}

void nhap_mang(int* arr, int n)
{
	for (int i = 0; i < n; i++)
	{
		printf("Nhap arr[%d]: ", i);
		scanf("%d", &arr[i]);
	}
}
void xuat_mang(int* arr, int n)
{
	printf("[ ");
	for (int i = 0; i < n; i++)
	{
		if (i == n - 1) 
		{
			printf("%d ", arr[i]);
		}
		else
		{
			printf("%d, ", arr[i]);
		}
	}
	printf("]\n");
}

int tinh_tong(int* arr, int n)
{
	int tong = 0;
	for (int i = 0; i < n; i++)
	{
		tong += arr[i];
	}
	return tong;
}

float tinh_trung_binh(int* arr, int n)
{
	float tb = tinh_tong(arr, n) / (n * 1.0);
	return tb;
}

int* sao_chep_mang(int* arr, int n) {
	int* arr2 = tao_mang(n);
	for (int i = 0;i < n; i++) {
		arr2[i] = arr[i];
	}
	return arr2;
}
void tach_mang(int* arr, int n) {
	int so_luong_so_chan = 0;
	int so_luong_so_le = 0;
	for (int i = 0; i < n; i++)
	{
		arr[i] % 2 == 0 ? so_luong_so_chan++ : so_luong_so_le++;
	}
	int* mang_chan = calloc(so_luong_so_chan, 4);
	int* mang_le = calloc(so_luong_so_le, 4);
	int i_chan = 0;
	int i_le = 0;

	for (int i = 0; i < n; i++)
	{
		if (arr[i] % 2 == 0)
		{
			mang_chan[i_chan] = arr[i];
			i_chan++;
		}
		else
		{
			mang_le[i_le] = arr[i];
			i_le++;
		}

	}
	printf("Mang chan: ");
	xuat_mang(mang_chan, so_luong_so_chan);
	printf("So luong so chan: %d \n", so_luong_so_chan);

	printf("Mang le: ");
	xuat_mang(mang_le, so_luong_so_le);
	printf("So luong so le: %d \n", so_luong_so_le);

	free(mang_chan);
	free(mang_le);
}

void dem_tan_suat(int* arr, int n)
{
	int max = arr[0];
	for (int i = 0; i < n; i++)
	{
		if (arr[i] > max)
		{
			max = arr[i];
		}
	}
	int* dem_tan_suat = calloc(max+1, 4);
	for (int i = 0; i < n;i++)
	{
		dem_tan_suat[arr[i]]++;
	}

	printf("Mang ban dau: ");
	xuat_mang(arr, n);
	printf("\n");
	int so_xuat_hien_nhieu_nhat = 0;
	int so_lan_xuat_hien_nhieu_nhat = 0;
	for (int i = 0; i < max+1; i++)
	{
		if (dem_tan_suat[i] > 0)
		{
			printf("So %d: %d lan\n", i, dem_tan_suat[i]);
			if (dem_tan_suat[i] > so_lan_xuat_hien_nhieu_nhat)
			{
				so_lan_xuat_hien_nhieu_nhat = dem_tan_suat[i];
				so_xuat_hien_nhieu_nhat = i;
			}
		}
	}
	printf("So %d xuat hien nhieu nhat: %d lan\n", so_xuat_hien_nhieu_nhat, so_lan_xuat_hien_nhieu_nhat);
	free(dem_tan_suat);
}

void main()
{
	int n = 0;
	printf("Nhap n: ");
	scanf("%d", &n);

	int* arr = tao_mang(n);
	nhap_mang(arr, n);
	xuat_mang(arr, n); // in ra dạng: [ 1, 2, 3, 4 ]
	int tong = tinh_tong(arr, n);
	printf("Tong mang: %d \n", tong);
	float tb = tinh_trung_binh(arr, n);
	printf("Gia tri trung binh cua mang: %.1f \n", tb);

	int* arr2 = sao_chep_mang(arr, n);
	arr2[0] = 100;
	xuat_mang(arr, n);
	xuat_mang(arr2, n);

	//tách và in mảng đã nhập thành 2 mảng chẵn và lẻ riêng biệt
	//Mảng ban đầu: 1 4 7 8 2 9 6

	//Mang chan : 4 8 2 6
	//So luong : 4

	//Mang le : 1 7 9
	//So luong : 3
	tach_mang(arr, n); 

	// thống kê số lần xuất hiện của từng giá trị trong mảng
	// 
	//Mang ban dau: 1 3 2 3 100 1 3 0
	// 
	//
	//So 1 : 2 lan
	//So 2 : 2 lan
	//So 3 : 3 lan
	//So 5 : 1 lan

	//So xuat hien nhieu nhat : 3
	dem_tan_suat(arr, n);

	free(arr);
	free(arr2);



}
