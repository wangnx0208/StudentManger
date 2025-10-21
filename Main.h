#ifndef MAIN_H
#define MAIN_H

#include "Include/link_pub.h"

// 学生选课和退课功能声明
void student_select_course(StudentList s_head, CourseList c_head);  // 选课
void student_drop_course(StudentList s_head, CourseList c_head);    // 退课

#endif
