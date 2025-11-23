#include <stdio.h>

struct Student {
    char name[50];
    int age;
    float grade;
};

void inputStudents(struct Student students[], int *count) {
    int n;
    printf("Nhap so luong hoc sinh: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        printf("\n--- Hoc sinh thu %d ---\n", i + 1);
        printf("Nhap ten: ");
        fflush(stdin);
        fgets(students[i].name, sizeof(students[i].name), stdin);

        printf("Nhap tuoi: ");
        scanf("%d", &students[i].age);

        printf("Nhap diem: ");
        scanf("%f", &students[i].grade);
        fflush(stdin);

        (*count)++;
    }
}

void displayStudents(struct Student students[], int count) {
    if (count == 0) {
        printf("Chua co hoc sinh nao!\n");
        return;
    }

    printf("\n===== DANH SACH HOC SINH =====\n");
    for (int i = 0; i < count; i++) {
        printf("Hoc sinh %d:\n", i + 1);
        printf("Ten: %s", students[i].name);
        printf("Tuoi: %d\n", students[i].age);
        printf("Diem: %.2f\n\n", students[i].grade);
    }
}

void calcAverage(struct Student students[], int count) {
    if (count == 0) {
        printf("Chua co hoc sinh de tinh diem trung binh!\n");
        return;
    }

    float sum = 0;
    for (int i = 0; i < count; i++) {
        sum += students[i].grade;
    }
    printf("Diem trung binh cua tat ca hoc sinh la: %.2f\n", sum / count);
}

int main() {
    struct Student students[100];
    int count = 0;
    int choice;

    do {
        printf("\n=========== MENU ===========\n");
        printf("1. Nhap thong tin hoc sinh\n");
        printf("2. Hien thi danh sach\n");
        printf("3. Tinh diem trung binh\n");
        printf("0. Thoat\n");
        printf("Chon chuc nang: ");
        scanf("%d", &choice);
        fflush(stdin);

        switch (choice) {
            case 1:
                inputStudents(students, &count);
                break;
            case 2:
                displayStudents(students, count);
                break;
            case 3:
                calcAverage(students, count);
                break;
            case 0:
                printf("Thoat chuong trinh...\n");
                break;
            default:
                printf("Lua chon khong hop le!\n");
        }

    } while (choice != 0);

    return 0;
}

