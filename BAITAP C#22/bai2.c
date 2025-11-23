#include <stdio.h>
#include <string.h>

struct Contact {
    char name[50];
    char phoneNumber[15];
    char email[50];
};

void addContact(struct Contact contacts[], int *count) {
    printf("\n--- Them lien he moi ---\n");

    printf("Nhap ten: ");
    fflush(stdin);
    fgets(contacts[*count].name, sizeof(contacts[*count].name), stdin);
    contacts[*count].name[strcspn(contacts[*count].name, "\n")] = '\0';

    printf("Nhap so dien thoai: ");
    fflush(stdin);
    fgets(contacts[*count].phoneNumber, sizeof(contacts[*count].phoneNumber), stdin);
    contacts[*count].phoneNumber[strcspn(contacts[*count].phoneNumber, "\n")] = '\0';

    printf("Nhap email: ");
    fflush(stdin);
    fgets(contacts[*count].email, sizeof(contacts[*count].email), stdin);
    contacts[*count].email[strcspn(contacts[*count].email, "\n")] = '\0';

    (*count)++;
    printf("Da them lien he thanh cong!\n");
}

void showContacts(struct Contact contacts[], int count) {
    if (count == 0) {
        printf("Chua co lien he nao!\n");
        return;
    }

    printf("\n===== DANH SACH LIEN HE =====\n");
    for (int i = 0; i < count; i++) {
        printf("Lien he %d:\n", i + 1);
        printf("Ten: %s\n", contacts[i].name);
        printf("SDT: %s\n", contacts[i].phoneNumber);
        printf("Email: %s\n\n", contacts[i].email);
    }
}

void searchByName(struct Contact contacts[], int count) {
    char keyword[50];
    printf("\nNhap ten can tim: ");
    fflush(stdin);
    fgets(keyword, sizeof(keyword), stdin);
    keyword[strcspn(keyword, "\n")] = '\0';

    int found = 0;
    for (int i = 0; i < count; i++) {
        if (strcmp(contacts[i].name, keyword) == 0) {
            printf("\n--- Ket qua tim kiem ---\n");
            printf("Ten: %s\n", contacts[i].name);
            printf("SDT: %s\n", contacts[i].phoneNumber);
            printf("Email: %s\n", contacts[i].email);
            found = 1;
        }
    }

    if (!found) {
        printf("Khong tim thay lien he!\n");
    }
}

void deleteByName(struct Contact contacts[], int *count) {
    char keyword[50];
    printf("\nNhap ten muon xoa: ");
    fflush(stdin);
    fgets(keyword, sizeof(keyword), stdin);
    keyword[strcspn(keyword, "\n")] = '\0';

    int found = -1;

    for (int i = 0; i < *count; i++) {
        if (strcmp(contacts[i].name, keyword) == 0) {
            found = i;
            break;
        }
    }

    if (found == -1) {
        printf("Khong tim thay lien he de xoa!\n");
        return;
    }

    // D?i các ph?n t? phía sau lên ð? xóa
    for (int i = found; i < *count - 1; i++) {
        contacts[i] = contacts[i + 1];
    }

    (*count)--;
    printf("Da xoa lien he thanh cong!\n");
}

int main() {
    struct Contact contacts[100];
    int count = 0;
    int choice;

    do {
        printf("\n=========== MENU ===========\n");
        printf("1. Them lien he moi\n");
        printf("2. Hien thi tat ca lien he\n");
        printf("3. Tim kiem theo ten\n");
        printf("4. Xoa lien he theo ten\n");
        printf("0. Thoat\n");
        printf("Chon chuc nang: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                addContact(contacts, &count);
                break;
            case 2:
                showContacts(contacts, count);
                break;
            case 3:
                searchByName(contacts, count);
                break;
            case 4:
                deleteByName(contacts, &count);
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

