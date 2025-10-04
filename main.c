#include <stdio.h>

struct MyStudent {
    char fullName[28];
    unsigned int BasicInfo;
    double Gpa;
};

struct MyStudent AddStudent(char *fullname, int day, int month, int year, int score, double gpa) {
    struct MyStudent student;

    int i = 0;
    while (i < 28 && fullname[i] != '\0') {
        student.fullName[i] = fullname[i];s
        i++;
    }
    while (i < 28) {
        student.fullName[i] = '\0';
        i++;
    }

    student.Gpa = gpa;

    student.BasicInfo = 0;
    student.BasicInfo = student.BasicInfo | (day & 31);
    student.BasicInfo = student.BasicInfo | ((month & 15) << 5);
    student.BasicInfo = student.BasicInfo | ((year  & 2047) << 9);
    student.BasicInfo = student.BasicInfo | ((score & 127) << 16);

    return student;
}

void PrintAll(struct MyStudent myStudents[], int size) {
    for (int k = 0; k < size; k++) {
        int day = myStudents[k].BasicInfo & 31;
        int month = (myStudents[k].BasicInfo >> 5) & 15;
        int year = (myStudents[k].BasicInfo >> 9) & 2047;
        int score = (myStudents[k].BasicInfo >> 16) & 127;

        printf("Name: %s\n", myStudents[k].fullName);
        printf("Birthday: %02i-%02i-%i\n", day, month, year);
        printf("Semester score: %i\n", score);
        printf("GPA: %.1f\n\n", myStudents[k].Gpa);
    }
}

int main() {
    struct MyStudent students[5];

    students[0] = AddStudent("Nutsa Chkaidze", 12, 3, 2002, 85, 3.6);
    students[1] = AddStudent("Saba Khuntsaria", 5, 7, 2001, 92, 3.9);
    students[2] = AddStudent("Ana Gabelia", 23, 11, 2003, 78, 3.2);
    students[3] = AddStudent("Levan Iremashvili", 30, 1, 1998, 88, 3.7);
    students[4] = AddStudent("Ketevan Lomidze", 15, 6,2001, 95, 4.0);

    PrintAll(students, 5);
}
