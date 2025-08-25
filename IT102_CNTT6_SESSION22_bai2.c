#include <stdio.h>
#include <string.h>

struct Contact {
    char name[50];
    char phoneNumber[15];
    char email[50];
};

int main() {
    struct Contact contacts[100];
    int count = 0;
    int choice;

    do {
        printf("\n===== MENU =====\n");
        printf("1. Them lien he moi\n");
        printf("2. Hien thi tat ca lien he\n");
        printf("3. Tim kiem theo ten\n");
        printf("4. Xoa lien he theo ten\n");
        printf("0. Thoat\n");
        printf("Lua chon: ");
        scanf("%d", &choice);
        getchar();

        switch (choice) {
            case 1: {
                printf("\nNhap thong tin lien he thu %d:\n", count + 1);
                printf("Ten: ");
                fgets(contacts[count].name, sizeof(contacts[count].name), stdin);
                contacts[count].name[strcspn(contacts[count].name, "\n")] = 0;

                printf("So dien thoai: ");
                fgets(contacts[count].phoneNumber, sizeof(contacts[count].phoneNumber), stdin);
                contacts[count].phoneNumber[strcspn(contacts[count].phoneNumber, "\n")] = 0;

                printf("Email: ");
                fgets(contacts[count].email, sizeof(contacts[count].email), stdin);
                contacts[count].email[strcspn(contacts[count].email, "\n")] = 0;

                count++;
                printf("Da them lien he thanh cong!\n");
                break;
            }
            case 2: {
                if (count == 0) {
                    printf("\nDanh ba trong!\n");
                } else {
                    printf("\nDanh sach lien he:\n");
                    for (int i = 0; i < count; i++) {
                        printf("\nLien he %d:\n", i + 1);
                        printf("Ten: %s\n", contacts[i].name);
                        printf("So dien thoai: %s\n", contacts[i].phoneNumber);
                        printf("Email: %s\n", contacts[i].email);
                    }
                }
                break;
            }
            case 3: {
                char searchName[50];
                printf("\nNhap ten can tim: ");
                fgets(searchName, sizeof(searchName), stdin);
                searchName[strcspn(searchName, "\n")] = 0;

                int found = 0;
                for (int i = 0; i < count; i++) {
                    if (strcmp(contacts[i].name, searchName) == 0) {
                        printf("\nThong tin lien he tim thay:\n");
                        printf("Ten: %s\n", contacts[i].name);
                        printf("So dien thoai: %s\n", contacts[i].phoneNumber);
                        printf("Email: %s\n", contacts[i].email);
                        found = 1;
                        break;
                    }
                }
                if (!found) {
                    printf("\nKhong tim thay lien he co ten \"%s\"\n", searchName);
                }
                break;
            }
            case 4: {
                char deleteName[50];
                printf("\nNhap ten lien he can xoa: ");
                fgets(deleteName, sizeof(deleteName), stdin);
                deleteName[strcspn(deleteName, "\n")] = 0;

                int found = 0;
                for (int i = 0; i < count; i++) {
                    if (strcmp(contacts[i].name, deleteName) == 0) {
                        for (int j = i; j < count - 1; j++) {
                            contacts[j] = contacts[j + 1];
                        }
                        count--;
                        found = 1;
                        printf("Da xoa lien he thanh cong!\n");
                        break;
                    }
                }
                if (!found) {
                    printf("\nKhong tim thay lien he de xoa!\n");
                }
                break;
            }
            case 0:
                printf("\nThoat chuong trinh.\n");
                break;
            default:
                printf("\nLua chon khong hop le!\n");
        }
    } while (choice != 0);

    return 0;
}
