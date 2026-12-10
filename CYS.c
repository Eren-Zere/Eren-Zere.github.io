#include <stdio.h>
#include <string.h>

#define MAX 20

struct employee {
    char name[20];
    int id;
    char job[20];
    int experience;
    int age;
};

struct employee emp[MAX];
int num;

void showMenu();

void build()
{
    int i;

    printf("Maksimum calisan sayisi: %d\n", MAX);
    printf("Lutfen calisan sayisini giriniz: ");
    scanf("%d", &num);

    if (num > MAX) {
        printf("Maksimum calisan sayisini astiniz. Calisan sayisi maksimum %d olabilir.\n", MAX);
        num = MAX;
    }

    printf("Lutfen calisan bilgilerini giriniz\n");

    for (i = 0; i < num; i++) {
        printf("\n%d. calisan bilgilerini giriniz\n", i + 1);
        printf("Ad: ");
        scanf("%s", emp[i].name);
        printf("Calisan ID: ");
        scanf("%d", &emp[i].id);
        printf("Meslek: ");
        scanf("%s", emp[i].job);
        printf("Tecrube: ");
        scanf("%d", &emp[i].experience);
        printf("Yas: ");
        scanf("%d", &emp[i].age);
    }

    showMenu();
}

void insert()
{
    if (num < MAX) {
        printf("\nAd: ");
        scanf("%s", emp[num].name);
        printf("Calisan ID: ");
        scanf("%d", &emp[num].id);
        printf("Meslek: ");
        scanf("%s", emp[num].job);
        printf("Tecrube: ");
        scanf("%d", &emp[num].experience);
        printf("Yas: ");
        scanf("%d", &emp[num].age);

        printf("\nBasariyla eklendi!\n");
        num++;
    } else {
        printf("Maksimum calisan sayisini astiniz\n");
    }

    showMenu();
}

void search()
{
    int i, id;
    int found = 0;

    printf("\nCalisan bilgilerine ulasmak icin calisan ID sini giriniz: ");
    scanf("%d", &id);

    for (i = 0; i < num; i++) {
        if (emp[i].id == id) {
            printf("\nAd : %s\n", emp[i].name);
            printf("Meslek : %s\n", emp[i].job);
            printf("Tecrube : %d\n", emp[i].experience);
            printf("Yas : %d\n", emp[i].age);
            found = 1;
            break;
        }
    }

    if (found == 0) {
        printf("Bu ID'ye sahip bir calisan bulunamadi.\n");
    }

    showMenu();
}

void showNum()
{
    printf("\nCalisan sayisi: %d\n", num);
    showMenu();
}

/* Silinen calisandan sonraki kayitlari bir sola kaydirir */
void deleteIndex(int index)
{
    int i;

    for (i = index; i < num - 1; i++) {
        strcpy(emp[i].name, emp[i + 1].name);
        emp[i].id = emp[i + 1].id;
        strcpy(emp[i].job, emp[i + 1].job);
        emp[i].experience = emp[i + 1].experience;
        emp[i].age = emp[i + 1].age;
    }
}

void deleteRecord()
{
    int i, id;
    int found = 0;

    printf("\nCalisan silmek icin calisan ID sini giriniz: ");
    scanf("%d", &id);

    for (i = 0; i < num; i++) {
        if (emp[i].id == id) {
            deleteIndex(i);
            num--;
            printf("Basarili bir sekilde silindi.\n");
            found = 1;
            break;
        }
    }

    if (found == 0) {
        printf("Bu ID'ye sahip bir calisan bulunamadi.\n");
    }

    showMenu();
}

void showMenu()
{
    int choice;

    printf("\n---------------Calisan Yonetim Sistemi---------------\n");
    printf("Islem Seciniz\n");
    printf("1. Calisan Tablosu olusturunuz\n");
    printf("2. Yeni Calisan ekleyiniz\n");
    printf("3. Calisan siliniz\n");
    printf("4. Calisan Bilgilerini getiriniz\n");
    printf("5. Calisan Sayisini gosteriniz\n");
    printf("6. Cikis yapiniz\n");
    printf("Seciminiz: ");
    scanf("%d", &choice);

    if (choice == 1) {
        build();
    } else if (choice == 2) {
        insert();
    } else if (choice == 3) {
        deleteRecord();
    } else if (choice == 4) {
        search();
    } else if (choice == 5) {
        showNum();
    } else if (choice == 6) {
        printf("Cikis yapiliyor...\n");
    } else {
        printf("Yanlis bir secim yaptiniz.\n");
        showMenu();
    }
}

int main(int argc, char *argv[])
{
    showMenu();
    return 0;
}
