CC = gcc
CFLAGS = -Wall -I../Include  
OBJS = student.o 

all: $(OBJS)
	@echo "ModuleA 编译完成：$(OBJS)"

student.o: student.c student.h
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)
	@echo "ModuleA 清理完成"
