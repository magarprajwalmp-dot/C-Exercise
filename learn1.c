#include <stdio.h>
#include <string.h>

enum IDType
{
    INTEGER_ID,
    CHARACTER_ID
};

union Student_ID
{
    int number;
    char code[20];
};

struct Student
{
    char name[50];
    int age;
    enum IDType id_type;
    union Student_ID id;
};

int main()
{
    struct Student student;
{
        strcpy(student.name, "Prajwal");
        student.age = 17;
        student.id_type = INTEGER_ID;
        student.id.number = 12345;
        printf("Name:%s\n", student.name);
        printf("Age:%d\n", student.age);

        if (student.id_type == INTEGER_ID)
        {
            printf("Id:%d\n", student.id_type);
        }
        else if (student.id_type == CHARACTER_ID)
        {
            printf("Code:%s\n", student.id.code);
        }
    }return 0;
}