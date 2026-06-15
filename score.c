#include <stdio.h>
void main()
{
    // สร้างตัวแปร สำหรับเก็บ คะแนนงาน (30),คะแนนจิตพิสัย(20), คะแนนสอบ(50)
    // int hw;
    // int afd;
    // int test;
    //สร้างตัวแปรชื่อว่า sum เพื่อเก็บผลรวมและแสดงออกทางหน้าจอ
    int hw, afd, test;
    hw = 25;
    afd = 20;
    test = 45;
    printf("Home Work : %d", hw);
    printf("\nAffective Domain Score : %d", afd);
    printf("\nFinal test Score : %d", test);
    int sum = hw + afd + test;
    printf("\nTotal Score is : %d points!!!", sum);
}