#include <stdio.h>

struct Student {
    int id;
    char name[50];
    float marks;
};

int main() {
    struct Student s;
    FILE *fp;
    int choice;

    printf("1. Add Student\n2. View Students\nEnter choice: ");
    scanf("%d", &choice);

    if (choice == 1) {
        fp = fopen("students.txt", "a");
        printf("Enter ID Name Marks: ");
        scanf("%d %s %f", &s.id, s.name, &s.marks);
        fprintf(fp, "%d %s %.2f\n", s.id, s.name, s.marks);
        fclose(fp);
        printf("Student Added!\n");
    } else {
        fp = fopen("students.txt", "r");
        while (fscanf(fp, "%d %s %f", &s.id, s.name, &s.marks) != EOF) {
            printf("%d %s %.2f\n", s.id, s.name, s.marks);
        }
        fclose(fp);
    }
    return 0;
}
