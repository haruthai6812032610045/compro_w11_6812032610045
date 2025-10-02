#include <stdio.h>

// ฟังก์ชันรับ 3 คะแนน และ return ค่าเฉลี่ย (float)
float average(int a, int b, int c) {
    return (a + b + c) / 3.0; // หารด้วย 3.0 เพื่อให้ได้ทศนิยม
}

int main() {
    int math, physics, chemistry;
    float avg;

    // รับคะแนนคณิตศาสตร์จากผู้ใช้
    printf("Enter Math score: ");
    scanf("%d", &math);  // รับค่าคะแนนวิชาคณิตศาสตร์

    // รับคะแนนฟิสิกส์จากผู้ใช้
    printf("Enter Physics score: ");
    scanf("%d", &physics);  // รับค่าคะแนนวิชาฟิสิกส์

    // รับคะแนนเคมีจากผู้ใช้
    printf("Enter Chemistry score: ");
    scanf("%d", &chemistry);  // รับค่าคะแนนวิชาเคมี

    // เรียกใช้ฟังก์ชันคำนวณเฉลี่ย
    avg = average(math, physics, chemistry);  // คำนวณค่าเฉลี่ยจากฟังก์ชัน average

    // แสดงผลคะแนนทั้ง 3 วิชาและค่าเฉลี่ย
    printf("Math = %d\n", math);  // แสดงผลคะแนนคณิตศาสตร์
    printf("Physics = %d\n", physics);  // แสดงผลคะแนนฟิสิกส์
    printf("Chemistry = %d\n", chemistry);  // แสดงผลคะแนนเคมี
    printf("Average = %.2f\n", avg);  // แสดงผลค่าเฉลี่ย 2 ตำแหน่งทศนิยม

    return 0;  // ฟังก์ชัน main ส่งค่าผลลัพธ์เป็น 0 และสิ้นสุดการทำงาน
}
