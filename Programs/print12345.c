#include <stdio.h>

int printnumbers(int n) {
    if (n == 0) {
        return 0;
    }
    printnumbers(n / 10);
    printf("%d", n % 10);
    return 0;
}

int main() {
    printnumbers(12345);
    return 0;
}
