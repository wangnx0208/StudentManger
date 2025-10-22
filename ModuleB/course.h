#ifndef COURSE_H
#define COURSE_H

#include "../Include/course_pub.h"

// 按课程号查找课程
CourseNode* find_course_inner(CourseList head, const char *course_id);

#endif
