#include <stdio.h>
#include <string.h>

#define MAX 30   // bitta guruhda ko'pi bilan 30 ta talaba

struct Talaba {
    char ism[50];
    int ball;    // 0 dan 100 gacha
};

struct Talaba talabalar[MAX];
int soni = 0;

void enter_olib_tashla(char *s)
{
    s[strcspn(s, "\n")] = '\0';
}

// balldan 5 lik baho chiqaramiz
int baho(int ball)
{
    if (ball >= 86) return 5;
    if (ball >= 71) return 4;
    if (ball >= 56) return 3;
    return 2;
}

void qoshish()
{
    if (soni == MAX) {
        printf("Guruh to'lgan\n");
        return;
    }

    printf("Talaba ismi: ");
    fgets(talabalar[soni].ism, 50, stdin);
    enter_olib_tashla(talabalar[soni].ism);

    if (strlen(talabalar[soni].ism) == 0) {
        printf("Ism bo'sh bo'lmasin\n");
        return;
    }

    printf("Ball (0-100): ");
    scanf("%d", &talabalar[soni].ball);
    getchar();

    // 150 yoki -5 kabi ball bo'lmaydi
    if (talabalar[soni].ball < 0 || talabalar[soni].ball > 100) {
        printf("Ball 0 bilan 100 orasida bo'lishi kerak\n");
        return;
    }

    soni++;
    printf("Qo'shildi\n");
}

void royxat()
{
    if (soni == 0) {
        printf("Hali talaba yo'q\n");
        return;
    }

    printf("\n%-3s %-20s %-6s %s\n", "#", "Ism", "Ball", "Baho");
    printf("-----------------------------------\n");
    for (int i = 0; i < soni; i++) {
        printf("%-3d %-20s %-6d %d\n", i + 1, talabalar[i].ism,
               talabalar[i].ball, baho(talabalar[i].ball));
    }
}

void statistika()
{
    if (soni == 0) {
        printf("Hisoblash uchun talaba yo'q\n");
        return;
    }

    int jami = 0;
    int eng_yaxshi = 0;   // indekslarni saqlaymiz, ballni emas
    int eng_past = 0;

    for (int i = 0; i < soni; i++) {
        jami += talabalar[i].ball;

        if (talabalar[i].ball > talabalar[eng_yaxshi].ball)
            eng_yaxshi = i;
        if (talabalar[i].ball < talabalar[eng_past].ball)
            eng_past = i;
    }

    // jami int, soni ham int. (float) yozmasak 85/2 = 42 bo'lib qoladi, 42.5 emas
    float ortacha = (float)jami / soni;

    printf("\nTalabalar soni: %d\n", soni);
    printf("O'rtacha ball:  %.1f\n", ortacha);
    printf("Eng yaxshi:     %s (%d)\n", talabalar[eng_yaxshi].ism, talabalar[eng_yaxshi].ball);
    printf("Eng past:       %s (%d)\n", talabalar[eng_past].ism, talabalar[eng_past].ball);
}

int main()
{
    int tanlov;

    do {
        printf("\n=== TALABA BAHOLARI ===\n");
        printf("1. Talaba qo'shish\n");
        printf("2. Ro'yxat\n");
        printf("3. Statistika\n");
        printf("0. Chiqish\n");
        printf("Tanlang: ");

        scanf("%d", &tanlov);
        getchar();

        switch (tanlov) {
            case 1: qoshish(); break;
            case 2: royxat(); break;
            case 3: statistika(); break;
            case 0: printf("Xayr!\n"); break;
            default: printf("Bunday bo'lim yo'q\n");
        }
    } while (tanlov != 0);

    return 0;
}
