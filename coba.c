#include <stdio.h>

void magician(long long a1, long long a2, int x, long long *result) {
    if (x == 1) {
        *result = a1;
        return;
    }
    if (x == 2) {
        *result = a2;
        return;
    }
    
    long long prev = a1, curr = a2;
    for (int i = 3; i <= x; i++) {
        long long next = prev + curr;
        prev = curr;
        curr = next;
    }
    *result = curr;
}

int main() {
    int T;  
    scanf("%d", &T);
    int k = T;
    long long result[10];
    
    while (k--) {
        long long a1, a2;
        int x;
       
        
        for(int i = 0; i<T; i++){
        scanf("%lld %lld %d", &a1, &a2, &x);
        magician(a1, a2, x, &result[i]);
    }}
    for(int i = 0; i<T; i++){
        printf("%lld\n", result[i]);
    }
    return 0;
}