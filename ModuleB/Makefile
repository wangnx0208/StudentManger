CC = gcc
CFLAGS = -Wall -I../Include  
OBJS = course.o 

all: $(OBJS)
	@echo "ModuleB 编译完成：$(OBJS)"

course.o: course.c course.h
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)
	@echo "ModuleB 清理完成"
