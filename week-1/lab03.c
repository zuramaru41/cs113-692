#include <stdio.h>
int main()
{
  float preGrade = 1.75;
  int preCredit = 21;
  int credit = 18;
  float requiredGrade = 2.00;
  //-------------------------
  // เอา เกรดที่ต้องการ * (หน่วยกิตทั้งหมดที่ลง - เกรดเก่าที่มีอยู่แล้ว) แล้วเอามา / ด้วยหน่วยกิตเทอมนี้
    float total_credit = preCredit + credit;
    float grades_last_semester = preGrade * preCredit;
    float gpa = ((requiredGrade * total_credit) - grades_last_semester) / credit;
    
    printf("The GPA this semester should be %.2f\n", gpa);
  
  return 0;
}