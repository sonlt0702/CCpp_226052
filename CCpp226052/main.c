#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include "lib.h"
#include <string.h>
#include <ctype.h>
#include <stdlib.h>

typedef struct 
{
	int chieu_dai;
	int chieu_rong;
} hcn;

void in_phan_so(phan_so a)
{
	printf("%d/%d\n", a.tu_so, a.mau_so);
}

phan_so tim_phan_so_lon_nhat(phan_so* arr, int n)
{
	phan_so ps_max = arr[0];
	float gt_max = ps_max.tu_so * 1.0 / ps_max.mau_so;
	for (int i = 1; i < n; i++)
	{
		float gt = arr[i].tu_so * 1.0 / arr[i].mau_so;
		if (gt > gt_max)
		{
			ps_max = arr[i];
			gt_max = gt;
		}
	}
	return ps_max;
}

typedef enum
{
	NAM,
	NU
} gioi_tinh;

typedef struct
{
	char* ten;
	int tuoi;
	gioi_tinh gt; 
	float diemtoan;
	float diemvan;

} hoc_sinh;

void in_thong_tin_hoc_sinh(hoc_sinh hs)
{
	char* gt[] = { "Nam", "Nu" };
	printf("Ten: %s, Tuoi: %d, Gioi tinh: %s, Diem Toan: %.1f, Diem Van: %.1f\n",
		hs.ten,
		hs.tuoi,
		gt[hs.gt],
		hs.diemtoan,
		hs.diemvan
	);
}

float tinh_diem_trung_binh(hoc_sinh hs)
{
	float diem_tb = (hs.diemtoan + hs.diemvan) / 2.0;
	return diem_tb;
}

void tim_hs_gioi_toan(hoc_sinh* arr_hs, int len)
{
	hoc_sinh hs_gioi_toan = arr_hs[0];
	float dt_max = arr_hs[0].diemtoan;
	for (int i = 1; i < len; i++)
	{
		if (arr_hs[i].diemtoan > dt_max)
		{
			dt_max = arr_hs[i].diemtoan;
			hs_gioi_toan = arr_hs[i];
		}
	}
	printf("Hoc sinh gioi toan nhat la:\n");
	in_thong_tin_hoc_sinh(hs_gioi_toan);
}

void tim_hs_diem_tb_cao_nhat(hoc_sinh* arr, int len)
{
	hoc_sinh hs_tb_cao_nhat = arr[0];
	float diem_tb_max = tinh_diem_trung_binh(hs_tb_cao_nhat);
	for (int i = 1; i < len; i++)
	{
		float diem = tinh_diem_trung_binh(arr[i]);
		if ( diem > diem_tb_max)
		{
			diem_tb_max = diem;
			hs_tb_cao_nhat = arr[i];
		}
	}
	printf("Hoc sinh co diem trung binh cao nhat la:\n");
	in_thong_tin_hoc_sinh(hs_tb_cao_nhat);
}

void main()
{
	//phan_so a = { 1,2 };
	//in_phan_so(a);
	//phan_so b = { 3,4 };
	//in_phan_so(b);

	//phan_so c = nhan_phan_so(a, b);

	//in_phan_so(c);

	//// viết hàm tìm phân số lớn nhất trong 1 mảng phân số cho trước
	//phan_so arr[] = {
	//	{6,10},
	//	{8,12},
	//	{5,9},
	//	{4,7},
	//	{7,11}
	//};

	//phan_so max = tim_phan_so_lon_nhat(arr, sizeof(arr)/sizeof(arr[0]));
	//printf("Phan so lon nhat: ");
	//in_phan_so(max);

	hoc_sinh hs1 = { "An", 16, NU, 8.5, 7.5 };
	in_thong_tin_hoc_sinh(hs1);

	// BTVN
	// bt1: viết hàm tính và trả ra điểm trung bình của 1 học sinh (điểm toán + điểm văn)/2
	// khai báo mảng bao gồm 5 phần tử hoc_sinh, khởi tạo giá trị ban đầu cho nó
	// bt2: viết hàm tìm học sinh giỏi toán nhất và in thông tin học sinh đó ra
	// bt3: viết hàm tìm học sinh có điểm trung bình cao nhất và in thông tin của học sinh đó ra
	float diem_tb_hs1 = tinh_diem_trung_binh(hs1);
	printf("Diem trung binh cua hs1: %.1f\n", diem_tb_hs1);

	hoc_sinh arr_hs[] = {
		{"Binh", 16, NAM, 8.7, 7.0},
		{"Kha", 16, NAM, 8.0, 6.8},
		{"Dat", 16, NAM, 9.0, 6.5},
		{"Trinh", 16, NU, 7.7, 8.0},
		{"Tu", 16, NU, 7.5, 8.5},
	};
	int len = sizeof(arr_hs) / sizeof(arr_hs[0]);

	tim_hs_gioi_toan(arr_hs, len);

	tim_hs_diem_tb_cao_nhat(arr_hs, len);
}
