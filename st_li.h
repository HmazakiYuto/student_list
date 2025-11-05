#pragma once

typedef struct Student {
    int id;
    char name[64];
    double grade;
    struct Student *next;
}Student;

Student* add_student(Student*head,int id,const char *name,double grade);

Student* find_student(Student* head,int id);

Student* remove_student(Student*head,int id);

void print_students(Student*head);

void free_all(Student* head);