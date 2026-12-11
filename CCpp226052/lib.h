#pragma once

float tinh_diem_tb(int diem_toan, int diem_ly, int diem_hoa);
void in_duong_ke(int do_dai);
char xep_loai(float diem_tb);
int tich(int a, int b);


int do_dai_chuoi(char* str);

typedef struct {
	int tu_so;
	int mau_so;
} phan_so;

phan_so nhan_phan_so(phan_so a, phan_so b);