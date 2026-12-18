#ifndef MAINFUNCTIONS_H
#define MAINFUNCTIONS_H

struct Student {
	char name[20];
	int rollNo;
	float marks;
};

char getGrade(float m);
void addStudent(Student list[], int& count);
void printStudent(Student s);
void displayAll(Student list[], int count);
int searchStudent(Student list[], int count, int roll);
void deleteStudent(Student list[], int& count, int index);
float classAverage(Student list[], int count);
int countGrade(Student list[], int count, char g);

#endif