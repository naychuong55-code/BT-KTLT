#include <stdio.h>
#include <math.h>
#include <stdbool.h>
bool laNguyenTo(int n) {
    if (n < 2)
        return false;
    if (n == 2 || n == 3)
        return true;
    if (n % 2 == 0)
        return false;
    for (int i = 3; i <= sqrt(n); i += 2) {
        if (n % i == 0)
            return false;
    }
    return true;
}

int demNguyenTo(int m, int n) {
    int dem = 0;
    for (int i = m; i <= n; i++) {
        if (laNguyenTo(i))
            dem++;
    }
    return dem;
}

int main() {
    printf("So luong so nguyen to trong [1, 10]: %d\n", demNguyenTo(1, 10));
    printf("So luong so nguyen to trong [1, 1000]: %d\n", demNguyenTo(1, 1000));
    printf("So luong so nguyen to trong [1001, 100000]: %d\n", demNguyenTo(1001, 100000));
    return 0;
}

