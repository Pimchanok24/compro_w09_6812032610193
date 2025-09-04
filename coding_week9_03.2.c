#include <stdio.h>

int main() {
    int i = 1;
    do {
        if (i == 6) {
            i++;        // ต้องเพิ่ม i ก่อน continue เช่นกัน
            continue;
        }
        printf("%d ", i);
        i++;
    } while (i <= 10);
    return 0;
}
