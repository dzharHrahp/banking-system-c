#include <stdio.h>
#include <string.h>
#include "panggil.c"


char id[100], password[100];
char namap[200];
int a;
char n[100], inp;
int idx = 0;

void validUser(char n[100])
{
    char inp;
    int idx = 0;
    while (inp = getch())
    {
        text_col(0);
        if (idx <= 12 && (inp == '.' || inp >= 'A' && inp <= 'Z' || inp >= 'a' && inp <= 'z'&& (inp != n[idx -1]||inp != n[idx-2])))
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
        else if (inp == 27)
        {
            char *pilih[100] = {"yakin", "tidak"};
            bg_col(15);
            text_col(11);
            box(7, 51, 39, 10);
            text_col(0);
            gotoxy(41, 13);
            printf("apakah kamu yakin ingin kembali ke menu utama ?");
            int inp, p = 1;
            while (1)
            {
                gotoxy(47, 15);
                text_col(0);
                printf("%s", pilih[0]);
                gotoxy(75, 15);
                text_col(0);
                printf("%s", pilih[1]);
                if (p == 1)
                {
                    gotoxy(47, 15);
                    text_col(13);
                    printf("%s", pilih[0]);
                }
                else if (p == 2)
                {
                    gotoxy(75, 15);
                    text_col(13);
                    printf("%s", pilih[1]);
                }
                inp = getch();
                if (inp == 0 || inp == 224)
                {
                    inp = getch();
                    if (inp == 75)
                    {
                        p++;
                        if (p >= 3)
                        {
                            p = 1;
                        }
                    }
                    else if (inp == 77)
                    {
                        p--;
                        if (p < 1)
                            p = 2;
                    }
                }
                if (inp == 13)
                {
                    system("cls");
                    if (p == 1)
                    {
                        welcome2();
                        menuBox();
                    }
                    else if (p == 2)
                    {
                       admin();
                    }
                }
            }
        }
    }
}
void validPass(char n[100])
{

    char inp;
    int idx = 0;
    while (inp = getch())
    {
        text_col(0);
        if (idx <= 13 && (inp >= 'a' && inp <= 'z' || inp >= 'A' && inp <= 'Z' || inp >= '0' && inp <= '9'&&(inp != n[idx-1]|| inp != n [idx-2])))
        {
            printf("*", inp);
            n[idx] = inp;
            idx++;
        }
        else if (inp == 8 && idx > 0)
        {
            printf("\b \b");
            n[--idx] = '\0';
        }
        else if (inp == 13 && idx >= 6)
        {
            n[idx] = '\0';
            break;
        }
        
        else if (inp == 27)
        {
            char *pilih[100] = {"yakin", "tidak"};
            bg_col(15);
            text_col(11);
            box(7, 51, 39, 10);
            text_col(0);
            gotoxy(41, 13);
            printf("apakah kamu yakin ingin kembali ke menu utama ?");
            int inp, p = 1;
            while (1)
            {
                gotoxy(47, 15);
                text_col(0);
                printf("%s", pilih[0]);
                gotoxy(75, 15);
                text_col(0);
                printf("%s", pilih[1]);
                if (p == 1)
                {
                    gotoxy(47, 15);
                    text_col(13);
                    printf("%s", pilih[0]);
                }
                else if (p == 2)
                {
                    gotoxy(75, 15);
                    text_col(13);
                    printf("%s", pilih[1]);
                }
                inp = getch();
                if (inp == 0 || inp == 224)
                {
                    inp = getch();
                    if (inp == 75)
                    {
                        p++;
                        if (p >= 3)
                        {
                            p = 1;
                        }
                    }
                    else if (inp == 77)
                    {
                        p--;
                        if (p < 1)
                            p = 2;
                    }
                }
                if (inp == 13)
                {
                    system("cls");
                    if (p == 1)
                    {
                        // menuexit();
                        welcome2();
                        menuBox();
                    }
                    else if (p == 2)
                    {
                        admin();
                    }
                }
            }
        }
    }
}

void validNama(char n[90])
{
    // rec;
    int idx = 0;
    while (inp = getch())
    {
        if(idx < 30 && ((idx == 0 || n[idx-1] == ' ') && inp >= 'A' && inp <= 'Z' || idx != 0 && inp >= 'a' && inp <= 'z' && n[idx-1] != ' ' ||
            inp == ' ' && n[idx-1] != ' ' && n[idx-1] >= 'a' && n[idx-1] <= 'z' && idx != 0) && (inp != n[idx-1] || inp != n[idx-2])){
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
        else if (inp == 13 && idx > 6)
        {
            n[idx] = '\0';
            break;
        }
        else if (inp == 13 && idx <= 10)
        {
            for (int i = 0; i < 2; i++)
            {
                gotoxy(49, 23);
                text_col(4);
                printf("minimal hrs menginputkan 10 huruf");
                Sleep(300);
                gotoxy(49, 23);
                printf("                                 ");
                Sleep(400);
            }
                text_col(0);
                gotoxy(79, 8);
                printf("                              ");
                gotoxy(79, 8);
                validNama(n);
                break;
        }
        else if (inp == 27)
        {
            char *pilih[100] = {"yakin", "tidak"};
            bg_col(15);
            text_col(11);
            box(7, 51, 39, 10);
            text_col(0);
            gotoxy(41, 13);
            printf("apakah kamu yakin ingin kembali ke menu utama ?");
            int inp, p = 1;
            while (1)
            {
                gotoxy(47, 15);
                text_col(0);
                printf("%s", pilih[0]);
                gotoxy(75, 15);
                text_col(0);
                printf("%s", pilih[1]);
                if (p == 1)
                {
                    gotoxy(47, 15);
                    text_col(13);
                    printf("%s", pilih[0]);
                }
                else if (p == 2)
                {
                    gotoxy(75, 15);
                    text_col(13);
                    printf("%s", pilih[1]);
                }
                inp = getch();
                if (inp == 0 || inp == 224)
                {
                    inp = getch();
                    if (inp == 75)
                    {
                        p++;
                        if (p >= 3)
                        {
                            p = 1;
                        }
                    }
                    else if (inp == 77)
                    {
                        p--;
                        if (p < 1)
                            p = 2;
                    }
                }
                if (inp == 13)
                {
                    system("cls");
                    if (p == 1)
                    {
                        welcome2();
                        menuBox();
                    }
                    else if (p == 2)
                    {
                       verifyUser();
                    }
                }
            }
        }
    }
}

char* validNoRek(char n[100])
{
    int idx = 0;
    while (inp = getch())
    {
        if (((idx == 0 && inp == '0'||idx == 1 && inp == '0'||idx == 2 && inp == '2'||idx == 2 && inp == '9')||idx >= 3 )&&idx < 15 && inp >= '0' && inp <= '9'&&(inp != n[idx-1]||inp != n[idx-2]||inp != n[idx-3]))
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
        else if(idx == 0 && inp == '0' && idx == 1&&inp == '0'&& idx == 2 && inp == '2'){
            for(int r = 0; r < 2; r++){
                gotoxy(43, 25);
                printf("anda menggunakan layanan rekening BRI");
                Sleep(300);
                gotoxy(43, 25);
                printf("                                     ");
                Sleep(300);
            }
        }
        else if(idx == 0 && inp == '0' && idx == 1&&inp == '0'&& idx == 2 && inp == '9'){
            for(int r = 0; r < 2 ; r++){
                gotoxy(43, 25);
                printf("anda menggunakan layanan rekening BNI");
                Sleep(300);
                gotoxy(43, 25);
                printf("                                     ");
                Sleep(300);
            }

        }
        else if (inp == 27)
        {
            char *pilih[100] = {"yakin", "tidak"};
            bg_col(15);
            text_col(11);
            box(7, 51, 39, 10);
            text_col(0);
            gotoxy(41, 13);
            printf("apakah kamu yakin ingin kembali ke menu utama ?");
            int inp, p = 1;
            while (1)
            {
                gotoxy(47, 15);
                text_col(0);
                printf("%s", pilih[0]);
                gotoxy(75, 15);
                text_col(0);
                printf("%s", pilih[1]);
                if (p == 1)
                {
                    gotoxy(47, 15);
                    text_col(13);
                    printf("%s", pilih[0]);
                }
                else if (p == 2)
                {
                    gotoxy(75, 15);
                    text_col(13);
                    printf("%s", pilih[1]);
                }
                inp = getch();
                if (inp == 0 || inp == 224)
                {
                    inp = getch();
                    if (inp == 75)
                    {
                        p++;
                        if (p >= 3)
                        {
                            p = 1;
                        }
                    }
                    else if (inp == 77)
                    {
                        p--;
                        if (p < 1)
                            p = 2;
                    }
                }
                if (inp == 13)
                {
                    system("cls");
                    if (p == 1)
                    {
                        menu();
                    }
                    else if (p == 2)
                    {
                       tambah();
                    }
                }
            }
        }
    }
    // if(idx == 0 && inp == '0' && idx == 1&&inp == '0'&& idx == 2 && inp == '2'){
    //     printf("anda menggunakan layanan rekening BRI");
    // }
    // else if(idx == 0 && inp == '0' && idx == 1&&inp == '0'&& idx == 2 && inp == '9'){
    //     printf("anda menggunakan layanan rekening BNI");
    // }
}
char* validSaldo(char n[100]){
    int idx = 0;
    while(inp = getch()){
        if((idx == 0 && inp >= '1'&& inp <= '9')||idx >= 1 && idx < 10 && inp >= '0'&& inp <= '9'){
            printf("%c", inp);
            n[idx] = inp;
            idx++;
        }else if(inp == 8 && idx > 0){
            printf("\b \b");
            n[idx]='\0';
            idx--;
        }else if(inp == 13 && idx >=6){
            n[idx] = '\0';
            break;
        }
        else if (inp == 27)
        {
            char *pilih[100] = {"yakin", "tidak"};
            bg_col(15);
            text_col(11);
            box(7, 51, 39, 10);
            text_col(0);
            gotoxy(42, 13);
            printf("apakah kamu yakin ingin kembali ke menu utama ?");
            int inp, p = 1;
            while (1)
            {
                gotoxy(47, 15);
                text_col(0);
                printf("%s", pilih[0]);
                gotoxy(75, 15);
                text_col(0);
                printf("%s", pilih[1]);
                if (p == 1)
                {
                    gotoxy(47, 15);
                    text_col(13);
                    printf("%s", pilih[0]);
                }
                else if (p == 2)
                {
                    gotoxy(75, 15);
                    text_col(13);
                    printf("%s", pilih[1]);
                }
                inp = getch();
                if (inp == 0 || inp == 224)
                {
                    inp = getch();
                    if (inp == 75)
                    {
                        p++;
                        if (p >= 3)
                        {
                            p = 1;
                        }
                    }
                    else if (inp == 77)
                    {
                        p--;
                        if (p < 1)
                            p = 2;
                    }
                }
                if (inp == 13)
                {
                    system("cls");
                    if (p == 1)
                    {
                        menu();
                    }
                    else if (p == 2)
                    {
                       tambah();
                    }
                }
            }
        }
    }
    return n;
}
void validNoTelp(char n[100]){
    int idx = 0;

    while(inp = getch ()){
        if ((idx == 0 && inp == '0' ||idx == 0 && inp == '6' ||n[idx - 1]=='0' && inp == '8' || n[idx -1] == '6' && inp == '2' ||idx >= 2 )&& idx < 13 && inp >= '0' && inp <= '9'&&(inp != n[idx-1]||inp != n[idx-2]||inp != n[idx-3]||inp != n[idx-4])){
            printf("%c", inp);
            n[idx] = inp;
            idx++;
        }
        else if(inp == 8 && idx > 0 ){
            printf("\b \b");
            n[idx] = '\0';
            idx--;
        }
        else if(inp == 13 && idx >= 10){
            n[idx] = '\0';
            break;
        }
        else if (inp == 27)
        {
            char *pilih[100] = {"yakin", "tidak"};
            bg_col(15);
            text_col(11);
            box(7, 51, 39, 10);
            text_col(0);
            gotoxy(42, 13);
            printf("apakah kamu yakin ingin kembali ke menu utama ?");
            int inp, p = 1;
            while (1)
            {
                gotoxy(47, 15);
                text_col(0);
                printf("%s", pilih[0]);
                gotoxy(75, 15);
                text_col(0);
                printf("%s", pilih[1]);
                if (p == 1)
                {
                    gotoxy(47, 15);
                    text_col(13);
                    printf("%s", pilih[0]);
                }
                else if (p == 2)
                {
                    gotoxy(75, 15);
                    text_col(13);
                    printf("%s", pilih[1]);
                }
                inp = getch();
                if (inp == 0 || inp == 224)
                {
                    inp = getch();
                    if (inp == 75)
                    {
                        p++;
                        if (p >= 3)
                        {
                            p = 1;
                        }
                    }
                    else if (inp == 77)
                    {
                        p--;
                        if (p < 1)
                            p = 2;
                    }
                }
                if (inp == 13)
                {
                    system("cls");
                    if (p == 1)
                    {
                        menu();
                    }
                    else if (p == 2)
                    {
                       tambah();
                    }
                }
            }
        }
    }
}
void validAlamat(char n[100]){
    int idx = 0;

    while(inp = getch ()){
        if(idx < 30 && ((idx == 0 || n[idx-1] == ' ') && inp >= 'A' && inp <= 'Z' || idx != 0 && inp >= 'a' && inp <= 'z' && n[idx-1] != ' ' ||
            inp == ' ' && n[idx-1] != ' ' && n[idx-1] >= 'a' && n[idx-1] <= 'z' && idx != 0) && (inp != n[idx-1] || inp != n[idx-2])){
            printf("%c", inp);
            n[idx] = inp;
            idx++;
        }
        else if(inp == 8 && idx > 0){
            printf("\b \b");
            n[idx]= '\0';
            idx--;
        }
        else if(inp == 13 && idx >= 10){
            n[idx]= '\0';
            break;
        }
        else if (inp == 27)
        {
            char *pilih[100] = {"yakin", "tidak"};
            bg_col(15);
            text_col(11);
            box(7, 51, 39, 10);
            text_col(0);
            gotoxy(42, 13);
            printf("apakah kamu yakin ingin kembali ke menu utama ?");
            int inp, p = 1;
            while (1)
            {
                gotoxy(47, 15);
                text_col(0);
                printf("%s", pilih[0]);
                gotoxy(75, 15);
                text_col(0);
                printf("%s", pilih[1]);
                if (p == 1)
                {
                    gotoxy(47, 15);
                    text_col(13);
                    printf("%s", pilih[0]);
                }
                else if (p == 2)
                {
                    gotoxy(75, 15);
                    text_col(13);
                    printf("%s", pilih[1]);
                }
                inp = getch();
                if (inp == 0 || inp == 224)
                {
                    inp = getch();
                    if (inp == 75)
                    {
                        p++;
                        if (p >= 3)
                        {
                            p = 1;
                        }
                    }
                    else if (inp == 77)
                    {
                        p--;
                        if (p < 1)
                            p = 2;
                    }
                }
                if (inp == 13)
                {
                    system("cls");
                    if (p == 1)
                    {
                        menu();
                    }
                    else if (p == 2)
                    {
                       tambah();
                    }
                }
            }
        }
        
    }
}
void validEmail(char inp[100])
{
    int g, gmail, y, yahoo, n = 0, val, vall, key, valt;
    char temp;
    while (temp = getch())
    {
        g = strlen(inp);
        y = strlen(inp);
        yahoo = y - 10;
        gmail = g - 10;

        for (int i = 0; i < n; i++)
        {
            if (inp[i] == '@')
            {
                val = 1;
                key = 1;
            }
            else if (inp[i] == '.')
                valt = 1;
            if (key == 1)
            {
                vall = 1;
            }
        }
        if (n < 19 && (temp >= 'a' && temp <= 'z' || temp >= '0' && temp <= '9' && n > 1) &&
                (temp != inp[n - 1] || temp != inp[n - 2] || temp != inp[n - 3]) ||
            n >= 5 && (temp == '@' && val == 0 || temp == '.' && vall == 1 && valt == 0))
        {
            printf("%c", temp);
            inp[n] = temp;
            n++;
        }
        else if (temp == 8 && n != 0)
        {
            printf("\b \b");
            inp[n] = '\0';
            n--;
        }
        else if (temp == 13 && n > 14)
        {
            if (strcmp(inp + gmail, "@gmail.com") == 0)
            {
                printf("\n");
                inp[n] = '\0';
                break;
            }
            else if (strcmp(inp + yahoo, "@yahoo.com") == 0)
            {
                printf("\n");
                inp[n] = '\0';
                break;
            }
        }
        else if (temp == '#')
        {
            printf("\n%d", n);
            printf("\n%s", inp + gmail);
        }
        inp[n] = '\0';
        val = 0;
        vall = 0;
        key = 0;
        valt = 0;
    }
}
