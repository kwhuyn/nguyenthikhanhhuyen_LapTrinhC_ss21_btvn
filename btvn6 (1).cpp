#include <stdio.h>
#include <string.h>
struct Student {
    char name[50];
    int age;
    float grade;
};
int findStudentByName(struct Student students[], int n, const char *name) {
    for (int i = 0; i < n; i++) {
        if (strcmp(students[i].name, name) == 0) {
            return i;
        }
    }
    return -1;
}
int main() {
    struct Student students[5];
    int n = 5;
    for (int i = 0; i < n; i++) {
        printf("Nhap thong tin hoc sinh %d:\n", i + 1);

        printf("Ten: ");
        fgets(students[i].name, sizeof(students[i].name), stdin);
        students[i].name[strcspn(students[i].name, "\n")] = '\0';

        printf("Tuoi: ");
        scanf("%d", &students[i].age);

        printf("Diem trung binh: ");
        scanf("%f", &students[i].grade);

        getchar();  
    }
    char target[50];
    printf("\nNhap ten hoc sinh can tim: ");
    fgets(target, sizeof(target), stdin);
    target[strcspn(target, "\n")] = '\0';

    int idx = findStudentByName(students, n, target);
    if (idx != -1) {
        printf("Tim thay hoc sinh:\n");
        printf("Ten: %s\n", students[idx].name);
        printf("Tuoi: %d\n", students[idx].age);
        printf("Diem trung binh: %.2f\n", students[idx].grade);
    } else {
        printf("Khong tim thay hoc sinh co ten \"%s\".\n", target);
    }

    return 0;
}

