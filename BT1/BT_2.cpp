#include<stdio.h>
int main(){
	char tenKH[50];
	int diencu, dienmoi, soLuong;
	float dongia=0;
	
	printf(" Nhap ten khach hang:");
	scanf("%s",tenKH);
	printf(" Nhap dien cu:");
	scanf("%f",diencu);
	printf(" Nhap dien moi:");
	scanf("%f",dienmoi);
	printf(" Nhap don gia:");
	scanf("%f",dongia);
	
	  float soLuong = diencu - dienmoi;

	if (soLuong <= 100) {
        dongia = soLuong * 1418;
    } else if (soLuong <= 150) {
        dongia = 100 * 1418 + (soLuong - 100) * 1622;
    } else if (soLuong <= 200) {
        dongia = 100 * 1418 + 50 * 1622 + (soLuong - 150) * 2044;
    } else if (soLuong <= 300) {
        dongia = 100 * 1418 + 50 * 1622 + 50 * 2044 + (soLuong - 200) * 2210;
    } else if (soLuong <= 400) {
        dongia = 100 * 1418 + 50 * 1622 + 50 * 2044 + 100 * 2210 + (soLuong - 300) * 2361;
    } else {
        dongia = 100 * 1418 + 50 * 1622 + 50 * 2044 + 100 * 2210 + 100 * 2361 + (soLuong - 400) * 2420;
    }
printf("\n--- Hoa don tien dien ---\n");
    printf("Ten khach hang : %s\n", tenKH);
    printf("So kWh tieu thu: %f\n", soLuong);
    printf("Thanh tien     : %fd VND\n", dongia);

    return 0;
}
