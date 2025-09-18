 #include <stdio.h>

int main() {
    int n;                  // ตัวแปรเก็บจำนวนนักเรียน
    int i;                  // ตัวแปรนับรอบลูป
    float sum = 0;          // เก็บผลรวมคะแนน
    float average;          // เก็บค่าเฉลี่ยคะแนน

    // รับค่าจำนวนนักเรียน
    printf("Enter number of students: ");
    scanf("%d", &n);

    // ประกาศ array เพื่อเก็บคะแนนนักเรียนแต่ละคน
    int scores[n];

    // รับค่าคะแนนนักเรียนทีละคน
    printf("Enter %d student scores (one per line):\n", n);
    for(i = 0; i < n; i++) {
        printf("Score %d: ", i + 1);
        scanf("%d", &scores[i]);
        sum += scores[i];   // บวกค่าคะแนนสะสม
    }

    // คำนวณค่าเฉลี่ย = ผลรวม / จำนวน
    average = sum / n;

    // แสดงผลลัพธ์
    printf("\nNumber of students = %d\n", n);
    printf("Average score = %.2f\n", average);

    return 0;
}