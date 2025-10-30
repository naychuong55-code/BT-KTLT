#include <stdio.h>
#include <math.h>

#define EPS 1e-6


int laTamGiac(float a, float b, float c) {
    return (a + b > c && a + c > b && b + c > a);
}


float tinhDienTich(float a, float b, float c) {
    float p = (a + b + c) / 2;
    return sqrt(p * (p - a) * (p - b) * (p - c));
}


void phanLoaiTamGiac(float a, float b, float c) {
    if (!laTamGiac(a, b, c)) {
        printf("Ba canh khong tao thanh tam giac.\n");
        return;
    }

    float a2 = a * a, b2 = b * b, c2 = c * c;
    float S = tinhDienTich(a, b, c);

    if (fabs(a - b) < EPS && fabs(b - c) < EPS)
        printf("Tam giac deu, dien tich = %.2f\n", S);
    else if (fabs(a2 + b2 - c2) < EPS || fabs(a2 + c2 - b2) < EPS || fabs(b2 + c2 - a2) < EPS) {
        if (fabs(a - b) < EPS || fabs(b - c) < EPS || fabs(a - c) < EPS)
            printf("Tam giac vuong can, dien tich = %.2f\n", S);
        else
            printf("Tam giac vuong, dien tich = %.2f\n", S);
    } else if (fabs(a - b) < EPS || fabs(b - c) < EPS || fabs(a - c) < EPS)
        printf("Tam giac can, dien tich = %.2f\n", S);
    else
        printf("Tam giac thuong, dien tich = %.2f\n", S);
}

int main() {
    float a, b, c;
    printf("Nhap 3 canh cua tam giac: ");
    scanf("%f %f %f", &a, &b, &c);

    phanLoaiTamGiac(a, b, c);
    return 0;
}

