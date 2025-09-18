#include <stdio.h>
#include <string.h>

int main() {
    char customer1[100], customer2[100];

    // รับชื่อของลูกค้าทั้งสอง
    printf("Enter name of customer 1: ");
    scanf("%s", customer1);
    printf("Enter name of customer 2: ");
    scanf("%s", customer2);

    // ตรวจสอบว่า ชื่อลูกค้าทั้งสองเหมือนกันหรือไม่
    if (strcmp(customer1, customer2) == 0) {
        // ถ้าชื่อเหมือนกัน
        printf("Both of your names are the same, which is %s.\n", customer1);
        printf("The length of the name is %zu characters.\n", strlen(customer1));
    } else {
        // ถ้าชื่อลูกค้าไม่เหมือนกัน
        printf("Customer 1: %s (%zu characters)\n", customer1, strlen(customer1));
        printf("Customer 2: %s (%zu characters)\n", customer2, strlen(customer2));
    }

    return 0;
}
