#include <stdio.h>
#include <windows.h>
#include <string.h>
// #include "koordinatp.c"
char namap[200];
int j;
char n[100], inp, text[255];
char id[100], pass[100];
int idx = 0;

FILE *login;

void main()
{

    login = fopen("login.txt", "a");
    printf("Masukkan Nama : ");
    while (inp = getch())
    {
        if ((idx == 0 || n[idx - 1] == ' ') && inp >= 'A' && inp <= 'Z' ||
            idx >= 1 && idx <= 25 && inp >= 'a' && inp <= 'z' && n[idx - 1] != ' ' ||
            n[idx - 1] != 'a' && n[idx - 1] != 'z' && inp == ' ' || inp == ' ' && n[idx - 1] != ' ' || inp >= '0' && inp <= '9')
        {
            printf("%c", inp);
            n[idx] = inp;
            idx++;
        }
        else if (inp == 8 && idx > 0)
        {
            printf("\b \b");
            n[idx] = '\0';
            idx--;
        }
        else if (inp == 13 && idx >= 10)
        {
            n[idx] = '\0';
            break;
        }
    }

 
    // strcat(n, "\n");
    //fwrite(login, "%s", n);
fputs(n, login);
fclose(login);
login = fopen("login.txt", "r");
while (fprintf(n, sizeof(n), login))
{
    printf("\n%s", n);
}
fclose(login);
}


// void loginAkun()
// {
//     int i = 0;
//     gotoxy(44, 10);
//     printf("Enter The Username : ");
//     scanf(" %[^\n]", id);
//     gotoxy(44, 12);
//     printf("Enter The Password : ");
//     scanf(" %[^\n]", pass);
// }