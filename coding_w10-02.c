#include <stdio.h>

int main() {
    // กำหนดค่าคงที่สำหรับจำนวนนักศึกษาและวิชา
    const int students = 3;
    const int subjects = 3;

    // เก็บชื่อวิชาไว้ใน array
    char *subjectNames[] = {"Math", "Physics", "Chemistry"};

    // สร้าง array 2 มิติ เก็บคะแนน [นักเรียน][วิชา]
    float scores[students][subjects];

    // ตัวแปรใช้ในการ loop
    int i, j;

    // รับค่าคะแนนจากผู้ใช้
    for(i = 0; i < students; i++) {
        printf("Enter scores for Student %d:\n", i + 1);
        for(j = 0; j < subjects; j++) {
            printf("%s: ", subjectNames[j]);
            scanf("%f", &scores[i][j]);  // เก็บคะแนนลง array
        }
    }

    // แสดงตารางคะแนนของนักศึกษาแต่ละคน
    printf("\nScore Table:\n");
    printf("Student\tMath\tPhysics\tChemistry\n");

    for(i = 0; i < students; i++) {
        printf("%d\t", i + 1);
        for(j = 0; j < subjects; j++) {
            printf("%.2f\t", scores[i][j]);  // แสดงทศนิยม 2 ตำแหน่ง
        }
        printf("\n");
    }

    // คำนวณค่าเฉลี่ยแต่ละวิชา
    printf("\nAverage per subject:\n");
    for(j = 0; j < subjects; j++) {
        float sum = 0;
        for(i = 0; i < students; i++) {
            sum += scores[i][j];
        }
        printf("%s: %.2f\n", subjectNames[j], sum / students);
    }

    return 0;
}