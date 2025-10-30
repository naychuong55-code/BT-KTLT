#include <stdio.h>
#include <string.h>
#define MAX 100

typedef struct {
    char masv[10];
    char hoten[50];
    int tuoi;
    float diemTB;
} sinhvien;

void nhap(sinhvien *sv){
    printf("MaSV: ");    scanf(" %9[^\n]", sv->masv);
    printf("Ho ten: ");  scanf(" %49[^\n]", sv->hoten);
    printf("Tuoi: ");    scanf("%d", &sv->tuoi);
    printf("DiemTB: ");  scanf("%f", &sv->diemTB);
}

void xuat(sinhvien sv){
    printf("%-10s|%-20s|%2d|%5.2f\n", sv.masv, sv.hoten, sv.tuoi, sv.diemTB);
}

void nhapDS(sinhvien ds[], int *n){
    printf("So luong SV: "); scanf("%d", n);
    for(int i = 0; i < *n; i++){
        printf("\nSV thu %d:\n", i+1);
        nhap(&ds[i]);
    }
}

void xuatDS(sinhvien ds[], int n){
    if(n == 0){ printf("Danh sach rong!\n"); return; }
    printf("\n%-10s|%-20s|%-5s|%-6s\n","MaSV","Ho Ten","Tuoi","Diem");
    for(int i = 0; i < n; i++) xuat(ds[i]);
}

void timMax(sinhvien ds[], int n){
    if(n == 0){ printf("Danh sach rong!\n"); return; }
    int m = 0;
    for(int i = 1; i < n; i++) if(ds[i].diemTB > ds[m].diemTB) m = i;
    printf("\nSV diem cao nhat:\n"); xuat(ds[m]);
}

void sapXep(sinhvien ds[], int n){
    for(int i = 0; i < n-1; i++)
        for(int j = i+1; j < n; j++)
            if(ds[i].diemTB < ds[j].diemTB){
                sinhvien t = ds[i]; ds[i] = ds[j]; ds[j] = t;
            }
    printf("Da sap xep giam dan!\n");
}

int main(){
    sinhvien ds[MAX];
    int n = 0, chon;
    do{
        printf("\n1.Nhap 2.Xuat 3.Max 4.SapXep 5.Thoat\nChon: ");
        scanf("%d", &chon);
        switch(chon){
            case 1: nhapDS(ds, &n); break;
            case 2: xuatDS(ds, n); break;
            case 3: timMax(ds, n); break;
            case 4: sapXep(ds, n); break;
            case 5: printf("Thoat\n"); break;
            default: printf("Lua chon khong hop le\n");
        }
    } while(chon != 5);
    return 0;
}

