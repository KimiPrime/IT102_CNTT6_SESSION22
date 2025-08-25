#include <stdio.h>
#include <string.h>

struct Student {
    char name[50];
    int age;
    float grade;
};

int main() {
    struct Student students[100];
    int count = 0;
    int choice;

    do {
        printf("\n===== MENU =====\n");
        printf("1. Nhap thong tin hoc sinh\n");
        printf("2. Hien thi thong tin hoc sinh\n");
        printf("3. Tinh diem trung binh tat ca hoc sinh\n");
        printf("0. Thoat\n");
        printf("Lua chon: ");
        scanf("%d", &choice);
        getchar(); 

        switch (choice) {
            case 1: {
                printf("\nNhap thong tin hoc sinh thu %d:\n", count + 1);

                printf("Ten: ");
                fgets(students[count].name, sizeof(students[count].name), stdin);

                printf("Tuoi: ");
                scanf("%d", &students[count].age);

                printf("Diem trung binh: ");
                scanf("%f", &students[count].grade);

                count++;
                break;
            }
            case 2: {
                printf("\nDanh sach hoc sinh:\n");
                for (int i = 0; i < count; i++) {
                    printf("\nHoc sinh %d:\n", i + 1);
                    printf("Ten: %s", students[i].name);
                    printf("Tuoi: %d\n", students[i].age);
                    printf("Diem trung binh: %.2f\n", students[i].grade);
                }
                if (count == 0) {
                    printf("Chua co hoc sinh nao!\n");
                }
                break;
            }
            case 3: {
                if (count == 0) {
                    printf("\nChua co hoc sinh nao de tinh diem trung binh!\n");
                } else {
                    float sum = 0;
                    for (int i = 0; i < count; i++) {
                        sum += students[i].grade;
                    }
                    printf("\nDiem trung binh cua tat ca hoc sinh: %.2f\n", sum / count);
                }
                break;
            }
            case 0: {
                printf("\nThoat chuong trinh.\n");
                break;
            }
            default:
                printf("\nLua chon khong hop le!\n");
        }
    } while (choice != 0);

    return 0;
}
