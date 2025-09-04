#include <stdio.h>

int main() {
    int i = 1;
    while (i <= 10) {
        if (i == 6) {
            i++;        // ต้องเพิ่ม i ก่อน continue มิฉะนั้นจะวนลูปไม่รู้จบที่ i = 6
            continue;
        }
        printf("%d ", i);
        i++;
    }
    return 0;
}
