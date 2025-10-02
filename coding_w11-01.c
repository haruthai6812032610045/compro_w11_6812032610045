#include <stdio.h>

// ฟังก์ชันไม่มี parameter และไม่ return ค่า
void inputAndShow() {
    int math, physics, chemistry;

    // รับค่าคะแนนจากผู้ใช้
    printf("Enter Math: ");
    scanf("%d", &math);  // รับค่าคะแนนวิชาคณิตศาสตร์

    printf("Enter Physics: ");
    scanf("%d", &physics);  // รับค่าคะแนนวิชาฟิสิกส์

    printf("Enter Chemistry: ");
    scanf("%d", &chemistry);  // รับค่าคะแนนวิชาเคมี

    // แสดงผลคะแนนที่รับเข้ามาจากผู้ใช้
    printf("Scores: Math = %d, Physics = %d, Chemistry = %d\n",
           math, physics, chemistry);  // แสดงผลคะแนนทั้ง 3 วิชา
}

int main() {
    // เรียกใช้งานฟังก์ชัน inputAndShow()
    inputAndShow();  // เรียกฟังก์ชันเพื่อรับคะแนนและแสดงผล
    return 0;  // ฟังก์ชัน main ส่งค่าผลลัพธ์เป็น 0 และสิ้นสุดการทำงาน
}

