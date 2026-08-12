#include <stdio.h>

struct student
{
    char name[20];
    int roll;
    float m1, m2, m3;
    float total, percentage;
    char grade;
};

int main()
{
    struct student s[10];
    int i;

    for(i = 0; i < 3; i++)
    {
        printf("\nenter name: ");
        scanf("%s", s[i].name);



        printf("\nenter roll no: ");
        scanf("%d", &s[i].roll);



        printf("\nenter 3 sub marks: ");
        scanf("%f %f %f", &s[i].m1, &s[i].m2, &s[i].m3);

        s[i].total = s[i].m1 + s[i].m2 + s[i].m3;
        s[i].percentage = s[i].total / 3;

        if(s[i].percentage >= 90)
            s[i].grade = 'A';
        else if(s[i].percentage >= 75)
            s[i].grade = 'B';
        else if(s[i].percentage >= 60)
            s[i].grade = 'C';
        else if(s[i].percentage >= 40)
            s[i].grade = 'D';
        else
            s[i].grade = 'F';
    }

    printf("\n\nStudent Details\n");

    for(i = 0; i < 3; i++)
    {
        printf("\nname: %s", s[i].name);
        printf("\nroll no: %d", s[i].roll);
        printf("\ntotal: %.2f", s[i].total);
        printf("\npercentage: %.2f ", s[i].percentage);
        printf("\ngrade: %c", s[i].grade);
        printf("\nNEXT STUDENT\n");
    }

    return 0;
}