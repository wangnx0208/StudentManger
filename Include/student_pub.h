#ifndef STUDENT_PUB_H
#define STUDENT_PUB_H

#include "link_pub.h"

// 学生模块对外接口
void init_stu_list(StudentList *head);       // 初始化学生链表
void add_student(StudentList head);          // 新增学生
void del_student(StudentList head);          // 删除学生
void modify_student(StudentList head);       // 修改学生姓名
void query_student_by_id(StudentList head);  // 按学号查询
void show_all_students(StudentList head);    // 查看所有学生
void query_student_by_name(StudentList head); //按姓名查询
#endif
