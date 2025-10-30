#include <stdio.h>

int main() {
    int t;
    scanf("%d", &t);
    while (t--) {
        long long N, M, K;
        scanf("%lld %lld %lld", &N, &M, &K);

        if (N <= M && M <= K)
            printf("YES\n");
        else
            printf("NO\n");
    }
    return 0;
}
