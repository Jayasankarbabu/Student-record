// student.h - structure and function declarations

#ifndef STUDENT_H
#define STUDENT_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include <ctype.h>

#define MAX 100

struct Student
{
    int roll;
    char name[50];
    float percentage;
};

// Global variables (defined in main.c)
extern struct Student s[MAX];
extern int count;
extern int roll;

// record.c
void add_student();
void modify_student();
void delete_student();
int search_roll(int r);
int search_name(char name[]);

// display.c
void print_heading();
void print_row(struct Student x);
void print_total();
void display_student();
void sort_student();
void reverse_student();

// file.c
int save_student();
void load_student();

// input.c
void read_line(char text[]);
char read_choice();
void read_name(char name[]);
float read_percentage();
int read_roll();
char read_yes_no();
void press_enter();

#endif
