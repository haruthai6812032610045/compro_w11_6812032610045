#include <stdio.h>

// ฟังก์ชันรับค่าเก็บใน array 2D
void inputScores(float arr[3][3]) {
    // ลูปสำหรับรับคะแนนจากผู้ใช้ 3 นักเรียน
    for (int i = 0; i < 3; i++) {
        printf("Enter scores for Student %d:\n", i + 1);  // แจ้งให้นักเรียนที่ i + 1 กรอกคะแนน
        printf("Math: ");
        scanf("%f", &arr[i][0]);  // รับคะแนนคณิตศาสตร์
        printf("Physics: ");
        scanf("%f", &arr[i][1]);  // รับคะแนนฟิสิกส์
        printf("Chemistry: ");
        scanf("%f", &arr[i][2]);  // รับคะแนนเคมี
    }
}

// ฟังก์ชันแสดงตารางคะแนน
void printTable(float arr[3][3]) {
    printf("\nScore Table:\n");
    printf("Student   Math   Physics   Chemistry\n");  // แสดงหัวตาราง
    // ลูปเพื่อแสดงคะแนนของแต่ละนักเรียน
    for (int i = 0; i < 3; i++) {
        printf("%d       %6.2f   %6.2f   %6.2f\n",  // แสดงคะแนนของนักเรียนที่ i
               i + 1, arr[i][0], arr[i][1], arr[i][2]);
    }
}

// ฟังก์ชันแสดงค่าเฉลี่ยแต่ละวิชา
void printAverage(float arr[3][3]) {
    float sumMath = 0, sumPhysics = 0, sumChem = 0;

    // ลูปเพื่อคำนวณผลรวมของคะแนนแต่ละวิชา
    for (int i = 0; i < 3; i++) {
        sumMath += arr[i][0];  // ผลรวมคะแนนคณิตศาสตร์
        sumPhysics += arr[i][1];  // ผลรวมคะแนนฟิสิกส์
        sumChem += arr[i][2];  // ผลรวมคะแนนเคมี
    }

    // คำนวณและแสดงผลค่าเฉลี่ยของแต่ละวิชา
    printf("\nAverage per subject:\n");
    printf("Math: %.2f\n", sumMath / 3.0);  // ค่าเฉลี่ยคณิตศาสตร์
    printf("Physics: %.2f\n", sumPhysics / 3.0);  // ค่าเฉลี่ยฟิสิกส์
    printf("Chemistry: %.2f\n", sumChem / 3.0);  // ค่าเฉลี่ยเคมี
}

int main() {
    float scores[3][3]; // [นักเรี]()
}