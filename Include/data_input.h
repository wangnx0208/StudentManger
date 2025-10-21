#ifndef DATA_INPUT_H
#define DATA_INPUT_H

#include "link_pub.h"

// 数据录入与同步接口
void load_data(StudentList s_head, CourseList c_head);  // 从文件加载数据
void input_data_cmd(StudentList s_head, CourseList c_head); // 命令行录入初始数据
void save_data(StudentList s_head, CourseList c_head);  // 保存数据到文件

#endif
