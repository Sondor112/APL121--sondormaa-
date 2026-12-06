#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX 100
#define FILE_NAME "data/accounts.txt"

typedef struct {
    char number[16];   // dansni dugaar
    char owner[30];    // ezemshigchiin ner (neg ug)
    double balance;    // uldegdel
    double rate;       // jiliin huu (%)
} Account;

void printMenu(void);
void clearBuffer(void);
int readInt(int min, int max);
double readDouble(double min, double max);
int loadFromFile(Account a[]);
void saveToFile(Account a[], int n);
int findIndex(Account a[], int n, char number[]);
void addAccount(Account a[], int *n);
void printAccounts(Account a[], int n);
void searchAccount(Account a[], int n);
void applyAmount(Account *acc, double amount);
void transaction(Account a[], int n, int sign);
double compound(double balance, double rate, int years);
void forecast(Account a[], int n);
void sortByBalance(Account a[], int n);

int main(void) {
    Account accounts[MAX];
    int count = loadFromFile(accounts);
    int choice;

    printf("Achaalsan dans: %d\n", count);
    do {
        printMenu();
        choice = readInt(0, 7);
        switch (choice) {
            case 1: addAccount(accounts, &count); break;
            case 2: printAccounts(accounts, count); break;
            case 3: searchAccount(accounts, count); break;
            case 4: transaction(accounts, count, 1); break;
            case 5: transaction(accounts, count, -1); break;
            case 6: forecast(accounts, count); break;
            case 7:
                sortByBalance(accounts, count);
                printAccounts(accounts, count);
                break;
            case 0:
                saveToFile(accounts, count);
                printf("Hadgallaa. Bayartai!\n");
                break;
        }
    } while (choice != 0);

    return 0;
}

void printMenu(void) {
    printf("\n===== HADGALAMJIIN DANS =====\n");
    printf("1. Dans nemeh\n");
    printf("2. Buh dansig harah\n");
    printf("3. Dugaaraar haih\n");
    printf("4. Orlogo hiih\n");
    printf("5. Zarlaga gargah\n");
    printf("6. Niilmel huugiin tootsoo\n");
    printf("7. Uldegdleer erembeleh (ih -> baga)\n");
    printf("0. Garah\n");
    printf("Songolt: ");
}

// Oroltin bufert uldsen temdegtuudiig tseverlene
void clearBuffer(void) {
    int c;
    while ((c = getchar()) != '\n' && c != EOF);
}

// min..max hoorondoh buhel too avah hurtel dahin asuuna
int readInt(int min, int max) {
    int x, r;
    while (1) {
        r = scanf("%d", &x);
        if (r == EOF) exit(0);
        clearBuffer();
        if (r == 1 && x >= min && x <= max) return x;
        printf("Aldaa! %d-%d hoorond buhel too oruulna uu: ", min, max);
    }
}

double readDouble(double min, double max) {
    double x;
    int r;
    while (1) {
        r = scanf("%lf", &x);
        if (r == EOF) exit(0);
        clearBuffer();
        if (r == 1 && x >= min && x <= max) return x;
        printf("Aldaa! %.2f-%.2f hoorond too oruulna uu: ", min, max);
    }
}

// Failaas dans unshij, toog n butsaana
int loadFromFile(Account a[]) {
    FILE *f = fopen(FILE_NAME, "r");
    int n = 0;
    if (f == NULL) return 0;   // fail baihgui bol hooson ehelne
    while (n < MAX && fscanf(f, "%15s %29s %lf %lf",
           a[n].number, a[n].owner, &a[n].balance, &a[n].rate) == 4) {
        n++;
    }
    fclose(f);
    return n;
}

void saveToFile(Account a[], int n) {
    int i;
    FILE *f = fopen(FILE_NAME, "w");
    if (f == NULL) {
        printf("Aldaa: fail neej chadsangui (data havtas baigaa yuu?)\n");
        return;
    }
    for (i = 0; i < n; i++) {
        fprintf(f, "%s %s %.2f %.2f\n", a[i].number, a[i].owner, a[i].balance, a[i].rate);
    }
    fclose(f);
}

// Dugaaraar haina. Oldohgui bol -1
int findIndex(Account a[], int n, char number[]) {
    int i;
    for (i = 0; i < n; i++) {
        if (strcmp(a[i].number, number) == 0) return i;
    }
    return -1;
}

void addAccount(Account a[], int *n) {
    char number[16], owner[30];

    if (*n >= MAX) {
        printf("Dans duursen.\n");
        return;
    }
    printf("Dansni dugaar: ");
    scanf("%15s", number);
    clearBuffer();
    if (strlen(number) < 3) {
        printf("Dugaar het bogino (3+ temdegt).\n");
        return;
    }
    if (findIndex(a, *n, number) != -1) {
        printf("Ene dugaar burtgeltei baina.\n");
        return;
    }
    printf("Ezemshigchiin ner (neg ug): ");
    scanf("%29s", owner);
    clearBuffer();

    strcpy(a[*n].number, number);
    strcpy(a[*n].owner, owner);
    printf("Ehnii uldegdel: ");
    a[*n].balance = readDouble(0, 1000000000000.0);
    printf("Jiliin huu (%%): ");
    a[*n].rate = readDouble(0, 100);
    (*n)++;
    printf("Dans nemegdlee.\n");
}

void printAccounts(Account a[], int n) {
    int i;
    if (n == 0) {
        printf("Dans alga.\n");
        return;
    }
    printf("%-10s %-15s %15s %8s\n", "Dugaar", "Ezemshigch", "Uldegdel", "Huu %");
    for (i = 0; i < n; i++) {
        printf("%-10s %-15s %15.2f %8.2f\n", a[i].number, a[i].owner, a[i].balance, a[i].rate);
    }
}

void searchAccount(Account a[], int n) {
    char number[16];
    int i;
    printf("Haih dugaar: ");
    scanf("%15s", number);
    clearBuffer();
    i = findIndex(a, n, number);
    if (i == -1) {
        printf("Oldsongui.\n");
    } else {
        printf("Oldloo: %s | %s | %.2f | %.2f%%\n", a[i].number, a[i].owner, a[i].balance, a[i].rate);
    }
}

// Zaagchaar damjuulsan dansni uldegdliig shuud uurchilnu
void applyAmount(Account *acc, double amount) {
    acc->balance = acc->balance + amount;
}

// sign: 1 bol orlogo, -1 bol zarlaga
void transaction(Account a[], int n, int sign) {
    char number[16];
    double amount;
    int i;

    printf("Dansni dugaar: ");
    scanf("%15s", number);
    clearBuffer();
    i = findIndex(a, n, number);
    if (i == -1) {
        printf("Dans oldsongui.\n");
        return;
    }
    printf("Dun: ");
    amount = readDouble(0.01, 1000000000000.0);
    if (sign == -1 && amount > a[i].balance) {
        printf("Uldegdel hureltsehgui.\n");
        return;
    }
    applyAmount(&a[i], sign * amount);
    printf("Amjilttai. Shine uldegdel: %.2f\n", a[i].balance);
}

// Rekurs: jil bur huug nemeed years 0 boltol uuriiguu duudna
double compound(double balance, double rate, int years) {
    if (years == 0) return balance;
    return compound(balance * (1 + rate / 100), rate, years - 1);
}

void forecast(Account a[], int n) {
    char number[16];
    int i, years;
    printf("Dansni dugaar: ");
    scanf("%15s", number);
    clearBuffer();
    i = findIndex(a, n, number);
    if (i == -1) {
        printf("Dans oldsongui.\n");
        return;
    }
    printf("Heden jiliin daraa (1-50): ");
    years = readInt(1, 50);
    printf("%d jiliin daraa: %.2f\n", years, compound(a[i].balance, a[i].rate, years));
}

// Uldegdleer ih -> baga erembelne (bubble sort)
void sortByBalance(Account a[], int n) {
    int i, j;
    Account temp;
    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - 1 - i; j++) {
            if (a[j].balance < a[j + 1].balance) {
                temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }
}

