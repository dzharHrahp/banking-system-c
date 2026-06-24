#include <stdio.h>
#include <windows.h>
#include <conio.h>
#include <string.h>
#include <stdlib.h>
// #include "koordinatp.c"

void tampilBlokir();
void validUser();
void validPass();
void validEmail(char inp[100]);
void validNama();
char* validNoRek();
void admin();
void menu();
void transaksi();
void opsi();
void menuexit();
void chkblnc();
void deposit();
void penarikan();
void tampilan();
void tambah();
void edit();
void Blokir();
void loginAkun();
void boxMenu();
void verifyUser();
void pExit();
void welcome();
void welcome2();
void menuBox();
void garisPembatas();
void loginBox(int v, int h, int a, int b);
void box();
void search();
void pencarianNama();
void pencarianNore();
struct record rec;

char id[100], password[100];
char namap[200];
int a;

struct record
{
    char nama[100];
    int akun;
    char rekening[100];
    char phone[100];
    char alamat[100];
    char email[100];
    char negara[100];
    char tamp[100];
    float blnc;
    char userID[100];
}rec;

// fungsi dri struck tersebut adalah sebagai deklarasi tipe struck data (struct) yg digunakan untuk menyimpan
// beberapa elemen data yg terkait dlm satu entitas.

