#Compiler
CC = gcc

#Compiler flags
CFLAGS = -Wall -Wextra -std=c11

#Target executable name
TARGET = 348_sales_report_lab5

#Default rule
all: $(TARGET)

$(TARGET): 348_sales_report_lab5.c
	$(CC) $(CFLAGS) 348_sales_report_lab5.c -o $(TARGET)

#Removes compiled files
clean:
	rm -f $(TARGET)