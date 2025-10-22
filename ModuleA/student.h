#ifndef STUDENT_H
#define STUDENT_H

#include "../Include/student_pub.h"

//按学号查找学生
StudentNode* find_student_by_id_inner(StudentList head, const char *stu_id);

#endif
