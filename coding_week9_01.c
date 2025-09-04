#include <stdio.h>

int main() {
    int start, stop;

    while (1) {
        // รับค่าจากผู้ใช้
        printf("Enter start number: ");
        scanf("%d", &start);

        printf("Enter stop number: ");
        scanf("%d", &stop);

        // ตรวจสอบความสัมพันธ์ระหว่าง start และ stop
        if (start < stop) {
            // กรณีปกติ: แสดงลำดับตามข้อ w08-02
            printf("Start number is %d and stop number is %d\n", start, stop);
            printf("---------------\n");
            printf("Sequence from start to stop: ");
            for (int i = start; i <= stop; i++) {
                printf("%d ", i);
            }
            printf("\nThank you.\n");
            break; // ออกจาก loop เพราะค่าถูกต้องแล้ว
        } 
        else if (start == stop) {
            // ถ้าเท่ากัน ให้เตือนแล้ววน loop ใหม่
            printf("Your Start number is equal to Stop number, please try again!\n\n");
        } 
        else {
            // ถ้า start มากกว่า stop ให้เตือนแล้ววน loop ใหม่
            printf("Your Start number is greater than Stop number, please try again!\n\n");
        }
    }

    return 0;
}
