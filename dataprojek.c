#include <stdio.h>
#include <windows.h>
#include <conio.h>
#include <string.h>
#include <stdlib.h>
#include "validasidata.c"

void pencarianNorek();
void login();
void boxRandom();
void boxTransaksi();
// void pencarianNorek();
// void pencarianNorek();

void admin()
{
    login();
    loginAkun();
}

// mengambil nama pengguna dan kata sandi.

void loginAkun()
{
    int i;
    
    while (i > 3)
    {
        text_col(0);
        gotoxy(2, 31);
        printf("tekan << esc >> untuk kembali ke menu utama");
        text_col(0);
        gotoxy(44, 14);
        text_col(0);
        printf("Enter The Username : ");
        gotoxy(44, 17);
        printf("Enter The Password : ");
        text_col(0);
        gotoxy(65, 14);
        validUser(id);
        gotoxy(65, 17);
        validPass(password);

        if (strcmp(id, "dzhar.hrahap") == 0 && strcmp(password, "bismillah") == 0)
        {
            for (int i = 0; i < 3; i++)
            {
                text_col(9);
                gotoxy(55, 21);
                printf("Login successful");
                Sleep(300);
                gotoxy(55, 21);
                printf("                ");
                Sleep(400);
            }
            menu();
        }
        else if (strcmp(id, "dzhar.hrahap") != 0 && strcmp(password, "bismillah") != 0)
        {
            for (int i = 0; i < 3; i++)
            {
                gotoxy(40, 21);
                text_col(4);
                printf("\a");
                printf("The username / password you entered is incorrect");
                Sleep(300);
                gotoxy(40, 21);
                printf("                                                ");
                Sleep(400);
            }
            gotoxy(53, 21);
            printf("please try again");
            Sleep(500);
            printf("\a");
            gotoxy(53, 21);
            printf("                 ");
            gotoxy(65, 14);
            printf("                          ");
            gotoxy(65, 17);
            printf("                          ");
        }
        else if (strcmp(id, "dzhar.hrahap") == 0)
        {
            for (int i = 0; i < 3; i++)
            {
                gotoxy(40, 21);
                text_col(4);
                printf("\a");
                printf("The username / password you entered is incorrect");
                Sleep(300);
                gotoxy(40, 21);
                printf("                                                ");
                Sleep(400);
            }
            gotoxy(53, 21);
            printf("please try again");
            Sleep(500);
            printf("\a");
            gotoxy(53, 21);
            printf("                 ");
            gotoxy(65, 14);
            printf("                          ");
            gotoxy(65, 17);
            printf("                          ");
        }
        else if (strcmp(password, "bismillah") == 0)
        {
            for (int i = 0; i < 3; i++)
            {
                text_col(4);
                gotoxy(40, 21);
                printf("\a");
                printf("The username / password you entered is incorrect");
                Sleep(300);
                gotoxy(40, 21);
                printf("                                                ");
                Sleep(400);
            }
                gotoxy(53, 21);
                printf("please try again");
                Sleep(500);
                printf("\a");
                gotoxy(53, 21);
                printf("                 ");
                gotoxy(65, 14);
                printf("                          ");
                gotoxy(65, 17);
                printf("                          ");
            }
        i++;
    }
        
}
// vertify username dn pw.

void verifyUser()
{
    system("cls");
    bg_col(7);
    text_col(11);
    box(33, 131, 0, -1);
    boxRandom();
    gotoxy(55, 8);
    printf("L O G I N   U S E R");

    int i = 0, login = 0;
    int j = 0, inp;
    char inpnama[100], inpemail[100], Inpakun[100];
    int inpakun;
    char namablokir[50], nomorblokir[50], emailblokir[50];
    
    // if (data == NULL || a == NULL)
    // {
    //     printf("gagal membuka file\n");
    // }
    // struct record rec;
    

    while (i < 3)
    {
        text_col(0);
        gotoxy(2, 31);
        printf("teken << esc >> untuk kembali ke menu utama");
        bg_col(7);
        text_col(0);
        gotoxy(29, 14);
        printf("Enter your name associated with the account : ");
        gotoxy(29, 17);
        printf("Enter your account number                   : ");
        gotoxy(29, 20);
        printf("enter your Gmail address                    : ");
        text_col(0);
        gotoxy(75, 14);
        validNama(inpnama);
        gotoxy(75, 17);
        validNoRek(Inpakun);
        gotoxy(75, 20);
        validEmail(inpemail);
        gotoxy(75, 14);
        printf("                    ");
        gotoxy(75, 17);
        printf("                    ");
        gotoxy(75, 20);
        printf("                    ");

    FILE *data = fopen("projek.txt", "r");
        while (fscanf(data, "%[^/]/%[^/]/%[^/]/%[^/]/%[^/]/%f\n", &rec.nama, &rec.negara, &rec.phone, &rec.alamat, &rec.email, &rec.blnc) != EOF)
        {
            if (strcmp(inpnama, rec.nama) ==  0 && strcmp(Inpakun, rec.negara) ==  0 && strcmp(inpemail, rec.email) == 0){
                login = 1;
                fclose(data);
                // fclose(a);
                transaksi();
            }
            else if (strcmp(inpnama, rec.nama) == 0 || strcmp(Inpakun, rec.negara) == 0 ||strcmp(inpemail, rec.email) == 0){
                login = 2;
                j+=1;
                if(j == 3){
                strcpy(namablokir,rec.nama);
                strcpy(nomorblokir,rec.negara);
                strcpy(emailblokir,rec.email);
                }
            }
            else
            {
                login = 3;
            }
        }
    fclose(data);
    // fclose(a);

        if(login == 2 || login == 3){
        for (int r  = 0; r  < 3; r ++){
                gotoxy(37, 23);
                text_col(4);
                printf("\a");
                printf("The name, account number / email address you entered is incorrect");
                Sleep(300);
                gotoxy(37, 23);
                printf("                                                                 ");
                Sleep(400);
                }
                gotoxy(55, 23);
                printf("please try again");
                Sleep(500);
                printf("\a");
                gotoxy(55, 23);
                printf("                 ");
        }

        i++;
    }

     if (login == 0){
        transaksi();
        }
    else if(j < 3){
        for(int r = 0 ; r < 3 ; r++){
        text_col(4);
        gotoxy(55, 23);
        printf(" LOGIN GAGAL. ");
        Sleep(300);
        gotoxy(55, 23);
        printf("              ");
        Sleep(400);
        }
    }
    else if (j == 3){
        for(int r = 0; r < 3; r++){
        text_col(4);
        gotoxy(47, 23);
        printf(" AKUN DI BLOKIR !! SEGERA HUBUNGI ADMIN. ");
        Sleep(300);
        gotoxy(47, 23);
        printf("                                         ");
        Sleep(400);
        }

        FILE *buka = fopen("projek.txt", "r");
        FILE *a = fopen("tampblok.txt", "a");
        FILE *tamp = fopen("tamp1.txt", "w");

        while (fscanf(buka, "%[^/]/%[^/]/%[^/]/%[^/]/%[^/]/%f\n", &rec.nama, &rec.negara, &rec.phone, &rec.alamat, &rec.email, &rec.blnc) != EOF){
        
        if(strcmp(rec.nama,namablokir) == 0 || strcmp(rec.negara,nomorblokir) == 0 || strcmp(rec.email,emailblokir) == 0){  
           
            fprintf(a, "%s/%s/%s/%s/%s/%.2f\n", rec.nama, rec.negara, rec.phone, rec.alamat, rec.email, rec.blnc);
        }else{
           
            fprintf(tamp, "%s/%s/%s/%s/%s/%.2f\n", rec.nama, rec.negara, rec.phone, rec.alamat, rec.email, rec.blnc);
        }
        }
        fclose(buka);
        fclose(a);
        fclose(tamp);

        remove("projek.txt");
        rename("tamp1.txt", "projek.txt");
        Sleep(100);
        gotoxy(43, 24);
        printf("teken [enter] untuk kembali ke menu");
        getch();
        welcome2();
        menuBox();
    }
    
    text_col(0);
    gotoxy(43, 24);
    printf("teken [enter] untuk kembali ke menu");
    getch();
    welcome2();
    menuBox();
    
}

// menampilkan layar pengguna utama program.

void menu()
{

    system("CLS");
    bg_col(14);
    text_col(11);
    box(33, 131, 0, -1);
    boxMenu();
    bg_col(14);
    text_col(10);

    char *opsi[100] = {"[1]. Lihat Akun Pelanggan", "[2]. Pendaftaran Akun Pelanggan", "[3]. Edit Akun pelanggan","[4]. Cari akun pelanggan" ,"[5]. Tampilkan Akun yang terblokir", "tekan << esc >> untuk kembali ke menu utama"};
    int inp, pilih = 0;
    gotoxy(2, 31);
    text_col(0);
    printf("%s", opsi[5]);
    while (1)
    {
        gotoxy(48, 15);
        text_col(0);
        printf(" %s  ", opsi[0]);
        gotoxy(48, 17);
        text_col(0);
        printf(" %s  ", opsi[1]);
        gotoxy(48, 19);
        text_col(0);
        printf(" %s  ", opsi[2]);
        gotoxy(48, 21);
        text_col(0);
        printf(" %s  ", opsi[3]);
        gotoxy(48, 23);
        text_col(0);
        printf(" %s  ", opsi[4]);
        if (pilih == 0)
        {
            gotoxy(48, 15);
            text_col(13);
            printf(">> %s", opsi[0]);
        }
        else if (pilih == 1)
        {
            gotoxy(48, 17);
            text_col(13);
            printf(">> %s", opsi[1]);
        }
        else if (pilih == 2)
        {
            gotoxy(48, 19);
            text_col(13);
            printf(">> %s", opsi[2]);
        }
        else if (pilih == 3)
        {
            gotoxy(48, 21);
            text_col(13);
            printf(">> %s", opsi[3]);
        }
        else if(pilih == 4){
            gotoxy(48, 23);
            text_col(13);
            printf(">> %s", opsi[4]);
        }
        inp = getch();
        if (inp == 0 || inp == 224)
        {
            inp = getch();
            if (inp == 72)
            {
                pilih--;
                if (pilih < 0)
                    pilih = 4;
            }
            else if (inp == 80)
            {
                pilih++;
                if (pilih >= 5)
                    pilih = 0;
            }
        }
        else if (inp == 13)
        {
            system("cls");
            if (pilih == 0)
                tampilan();
            else if (pilih == 1)
                tambah();
            else if (pilih == 2)
                edit();
            else if (pilih == 3)
                search();
            else if(pilih == 4)
                tampilBlokir();
        }
        if (inp == 27)
        {
            char *pilih[100] = {"yakin", "tidak"};
            bg_col(15);
            text_col(9);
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
                        menu();
                    }
                }
            }
        }
    }
}
// mengambil pilihan pengguna dan menuju kefungsi yang diinginkan.

void opsi()
{
    int i;
    scanf("%d", &i);
    system("CLS");
    switch (i)
    {
    case 1:
        tampilan();
        break;

    case 2:
        tambah();
        break;

    case 3:
        edit();
        break;

    case 4:
        search();
        break;
    case 5:
        tampilBlokir();
        break;
    case 6:
        bg_col(15);
        text_col(3);
        box(14, 87, 19, 0);
        bg_col(15);
        text_col(11);
        system("cls");
        welcome2();
        menuBox();
        break;
    default:
        menu();
    }
}

// modul untuk menambakn akun.

void tambah()
{
    char c, temp[100];
    int inp;
    FILE *f = fopen("projek.txt", "a");
    int i = 0, x;
    if (f == NULL)
    {
        printf("gagal membuka file untuk menambah.\n");
        return;
    }
    // struct record rec;
    text_col(0);
    do
    {
        system("Cls");
        bg_col(14);
        text_col(11);
        box(33, 131, 0, -1);
        boxRandom();
        text_col(0);
        gotoxy(24, 4);
        printf("\t\t\tPENDAFTARAN AKUN PELANGGAN");

        gotoxy(36, 8);
        printf("[1]. Masukkan Nama anda                   : ");
        gotoxy(36, 10);
        printf("[2]. Masukkan Nomor rekening Anda         : ");
        gotoxy(36, 12);
        printf("[3]. Masukkan Nomor Telepon Anda          : ");
        gotoxy(36, 14);
        printf("[4]. Masukkan Alamat Anda                 : ");
        gotoxy(36, 16);
        printf("[5]. Masukkan E-mail Anda                 : ");
        gotoxy(36, 18);
        printf("[6]. Masukkan Jumlah yang akan Disetorkan : Rp ");
        gotoxy(79, 8);
        validNama(rec.nama);
        gotoxy(79, 10);
        validNoRek(rec.negara);
        gotoxy(79, 12);
        validNoTelp(rec.phone);
        gotoxy(79, 14);
        validAlamat(rec.alamat);
        gotoxy(79, 16);
        validEmail(rec.email);
        gotoxy(83, 18);
        validSaldo(rec.tamp);
        float temp = atof(rec.tamp); rec.blnc = temp;
        
        fprintf(f, "%s/%s/%s/%s/%s/%.2f\n", rec.nama, rec.negara, rec.phone, rec.alamat, rec.email, rec.blnc);
        
        for(int r = 0 ; r < 3; r++){
        text_col(2);
        gotoxy(41, 22);
        printf("CUSTOMER ACCCOUNT REGISTRATION SUCCESSFULL");
        Sleep(300);
        gotoxy(41, 22);
        printf("                                          ");
        Sleep(400);
        }
        text_col(0);
        gotoxy(39, 23);
        printf("Apakah anda ingin menambahkan yg lain ? (Y/T) : ");
        scanf(" %c", &c);
    } while (c == 'Y' || c == 'y');
    fclose(f);
    gotoxy(41, 25);
    printf("Teken [Enter] untuk kembali ke menu utama.");
    getch();
    menu();
}
// modul untuk melihat detail akun.
void tampilan()
{
    int i = 10;
    bg_col(14);
    text_col(11);
    box(33, 131, 0, -1);
    // struct record rec;
    FILE *f = fopen("projek.txt", "r");
    if (f == NULL)
    {
        printf("Gagal membuka file untuk membaca.\n");
        return;
    }
    bg_col(14);
    boxRandom();
    text_col(0);
    gotoxy(55, 5);
    printf(" DAFTAR PELANGGAN ");

    gotoxy(9, 8);
    printf(" Nama pengguna ");

    gotoxy(29, 8);
    printf(" No. Rekening ");

    gotoxy(49, 8);
    printf(" No.Telepon ");

    gotoxy(69, 8);
    printf(" Alamat ");

    gotoxy(89, 8);
    printf(" Alamat Email ");

    gotoxy(111, 8);
    printf(" Saldo ");

    while (fscanf(f, "%[^/]/%[^/]/%[^/]/%[^/]/%[^/]/%f\n", rec.nama, rec.negara, rec.phone, rec.alamat, rec.email, &rec.blnc) != EOF)
    {
        gotoxy(9, i);
        printf("%s", rec.nama);

        gotoxy(29, i);
        printf("%s", rec.negara);

        gotoxy(49, i);
        printf("%s", rec.phone);

        gotoxy(69, i);
        printf("%s", rec.alamat);

        gotoxy(89, i);
        printf("%s", rec.email);

        gotoxy(111, i);
        printf("Rp %.2f", rec.blnc);

        gotoxy(42, 22);
        printf("Teken [Enter] untuk kembali ke menu utama.");
        i++;
    }
    fclose(f);

    getch();
    menu();
}

// modul untuk mengedit rincian.

void edit()
{
    int sama = 0, inp;
    char a[30];
    system("cls");
    bg_col(14);
    text_col(11);
    box(33, 131, 0, -1);
    bg_col(14);
    boxRandom();
    gotoxy(48, 4);
    text_col(0);
    printf(" EDIT AKUN PELANGGAN ");
    gotoxy(35, 7);
    printf("Masukkan Email anda untuk mengedit akun : ");
    validEmail(a);

    FILE *data = fopen("projek.txt", "r");
    FILE *y = fopen("tamp.txt", "a");
    while (fscanf(data, "%[^/]/%d/%[^/]/%[^/]/%[^/]/%f\n", &rec.nama, &rec.akun, &rec.phone, &rec.alamat, &rec.email, &rec.blnc) != EOF)
    {
        if (strcmp(a, rec.email) == 0)
        {
            system("cls");
            bg_col(14);
            text_col(11);
            box(33, 131, 0, -1);
            gotoxy(55, 4);
            printf("Email cocok.");
            gotoxy(51, 6);
            printf("Masukkan rincian Anda");
            gotoxy(31, 10);
            printf(">. Masukkan nama anda                  : ");
            gotoxy(31, 12);
            printf(">. Masukkan Nomor rekening anda        : ");
            gotoxy(31, 14);
            printf(">. Masukkan Nomor telepon anda         : ");
            gotoxy(31, 16);
            printf(">. Masukkan Alamat Anda                : ");
            gotoxy(31, 18);
            printf(">. Masukkan E-mail Anda                : ");
            gotoxy(73, 10);
            validNama(rec.nama);
            gotoxy(73, 12);
            validNoRek(rec.negara);
            gotoxy(73, 14);
            validNoTelp(rec.phone);
            gotoxy(73, 16);
            validAlamat(rec.alamat);
            gotoxy(73, 18);
            validEmail(rec.email);
            sama = 1;

        
        }
        fprintf(y, "%s/%s/%s/%s/%s/%.2f\n", rec.nama, rec.negara, rec.phone, rec.alamat, rec.email, rec.blnc);
    }
    fclose(data);
    fclose(y);

    if (sama == 1)
    {
        remove("projek.txt");
        rename("tamp.txt", "projek.txt");
        for (int r = 0;  r < 3 ; r++){
        text_col(2);
        gotoxy(45, 25);
        printf("CUSTOMER ACCOUNT UPDATE SUCCESSFULL");
        Sleep(300);
        gotoxy(45, 25);
        printf("                                   ");
        Sleep(400);
        }
        text_col(0);
        gotoxy(45, 27);
        printf("teken [enter] untuk melanjutkan.");
        getch();
        menu();

    }
    else if(sama == 0)
    {
        remove("tamp.txt");
        for( int r = 0 ; r < 3 ; r++){
        text_col(4);
        gotoxy(52, 24);
        printf("AKUN TIDAK ADA !!!");
        Sleep(300);
        gotoxy(52, 24);
        printf("                  ");
        Sleep(400);
        }
    }
    text_col(0);
    gotoxy(45, 25);
    printf("teken [enter] untuk melanjutkan.");
    getch();
    menu();
}


// modul untuk menampilkan akun yg terblokir,

void tampilBlokir()
{
    int i = 10;
    bg_col(14);
    text_col(11);
    box(33, 131, 0, -1);
    bg_col(14);
    boxRandom();
    FILE *blok = fopen("tampblok.txt", "r");
    if (blok == NULL){
        printf("gagal membuka file untuk membaca.\n");
        return;
    }
    text_col(0);
    gotoxy(50, 5);
    printf(" DAFTAR AKUN YANG TERBLOKIR ");

    gotoxy(9, 8);
    printf(" Nama pengguna ");

    gotoxy(29, 8);
    printf(" No. Rekening ");

    gotoxy(49, 8);
    printf(" No.Telepon ");

    gotoxy(69, 8);
    printf(" Alamat ");

    gotoxy(89, 8);
    printf(" Alamat Email ");

    gotoxy(111, 8);
    printf(" Saldo ");

    while(fscanf(blok,  "%[^/]/%[^/]/%[^/]/%[^/]/%[^/]/%f\n", rec.nama, rec.negara, rec.phone, rec.alamat, rec.email, &rec.blnc) != EOF){
        
        gotoxy(9, i);
        printf("%s", rec.nama);

        gotoxy(29, i);
        printf("%s", rec.negara);

        gotoxy(49, i);
        printf("%s", rec.phone);

        gotoxy(69, i);
        printf("%s", rec.alamat);

        gotoxy(89, i);
        printf("%s", rec.email);

        gotoxy(111, i);
        printf("Rp %.2f", rec.blnc);

        gotoxy(42, 22);
        printf("Teken [Enter] untuk kembali ke menu admin.");
        i++;
    }
    fclose(blok);

    getch();
    menu();
    
}

// menampilkan layar untuk pilihan transaksi dan mmengambil pilihan pengguna.

void transaksi()
{
    system("CLS");
    bg_col(14);
    text_col(11);
    box(33, 131, 0, -1);
    bg_col(14);
    text_col(8);
    boxTransaksi();
    char *opsi[100] = {"PERNYATAAN SALDO", "SETORAN TUNAI", "PENARIKAN TUNAI", "tekan << esc >> untuk kembali ke menu utama"};
    int inp, pilih = 0;
    // text_col(0);
    gotoxy(2, 31);
    text_col(0);
    printf("%s", opsi[3]);
    while (1)
    {
        bg_col(14);
        text_col(14);
        box(5, 30, 13, 15);
        text_col(0);
        gotoxy(19, 18);
        printf("%s", opsi[0]);
        
        bg_col(14);
        text_col(14);
        box(5, 30, 49, 15);
        text_col(0);
        gotoxy(57, 18);
        printf("%s", opsi[1]);
        
        bg_col(14);
        text_col(14);
        box(5, 30, 85, 15);
        text_col(0);
        gotoxy(92, 18);
        printf("%s", opsi[2]);
        if (pilih == 0)
        {
            bg_col(8);
            text_col(11);
            box(5, 30, 13, 15);
            gotoxy(19, 18);
            text_col(11);
            printf("%s", opsi[0]);
        }
        else if (pilih == 1)
        {
            bg_col(8);
            text_col(11);
            box(5, 30, 49, 15);
            gotoxy(57, 18);
            text_col(11);
            printf("%s", opsi[1]);
        }
        else if (pilih == 2)
        {
            bg_col(8);
            text_col(11);
            box(5, 30, 85, 15);
            gotoxy(92, 18);
            text_col(11);
            printf("%s", opsi[2]);
        }
        inp = getch();
        if (inp == 0 || inp == 224)
        {
            inp = getch();
            if (inp == 75)
            {
                pilih--;
                if (pilih < 0)
                    pilih = 2;
            }
            else if (inp == 77)
            {
                pilih++;
                if (pilih >= 3)
                    pilih = 0;
            }
        }
        else if (inp == 13)
        {
            system("cls");
            if (pilih == 0)
                chkblnc();
            else if (pilih == 1)
                deposit();
            else if (pilih == 2)
                penarikan();
        }
        if (inp == 27)
        {
            char *pilih[100] = {"yakin", "tidak"};
            bg_col(15);
            text_col(13);
            box(7, 51, 39, 10);
            text_col(0);
            gotoxy(43, 13);
            printf("apakah kamu yakin ingin kembali ke menu ?");
            int inp, p = 1;
            while (1)
            {
                gotoxy(47, 15);
                text_col(0);
                printf("%s  ", pilih[0]);
                gotoxy(75, 15);
                text_col(0);
                printf("%s  ", pilih[1]);
                if (p == 1)
                {
                    gotoxy(47, 15);
                    text_col(2);
                    printf("%s", pilih[0]);
                }
                else if (p == 2)
                {
                    gotoxy(75, 15);
                    text_col(2);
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
                        transaksi();
                    }
                }
            }
        }
    }
}

// modul untuk memeriksa saldo akun dan menampilkannya.

void chkblnc()
{
    int sama = 0;
    char a[30];
    bg_col(7);
    text_col(11);
    box(33, 131, 0, -1);
    bg_col(7);
    boxRandom();
    gotoxy(55, 4);
    printf(" S A L D O ");
    gotoxy(37, 12);
    printf("Masukkan nomor rekening anda : ");
    validNoRek(a);
    FILE *data = fopen("projek.txt", "r");

    while(fscanf(data, "%[^/]/%[^/]/%[^/]/%[^/]/%[^/]/%f\n", &rec.nama, &rec.negara, &rec.phone, &rec.alamat, &rec.email, &rec.blnc) != EOF)
    {
        if (strcmp(a, rec.negara) == 0){
            text_col(0);
            gotoxy(42, 15);
            printf("saldo anda adalah : Rp %.2f", rec.blnc);
            sama = 1;
        }
    }
    fclose(data);
    if(sama == 0){
    system("cls");
    for(int r = 0;r < 3; r++){
    text_col(4);
    gotoxy(52, 15);
    printf("AKUN TIDAK ADA.");
    Sleep(300);
    gotoxy(52, 15);
    printf("               ");
    Sleep(300);
    }
    }
    getch();
    transaksi();

}

// modul untuk menambhakn jumlah akun.

void deposit()
{
    char a[30];
    char b[30];
    int sama = 0;
    float t_saldo;
    bg_col(7);
    text_col(11);
    box(33, 131, 0, -1);
    bg_col(7);
    boxRandom();
    FILE *data, *y;
    gotoxy(54, 4);
    printf(" c a s h  d e p o s i t ");
    gotoxy(47, 10);
    printf("Masukkan No rekening anda : ");
    validNoRek(a);

    data = fopen("projek.txt", "r");
    y = fopen("tampst.txt", "a");
    while (fscanf(data, "%[^/]/%[^/]/%[^/]/%[^/]/%[^/]/%f\n", &rec.nama, &rec.negara, &rec.phone, &rec.alamat, &rec.email, &rec.blnc) != EOF)
    {
        if (strcmp(a, rec.negara)==0)
        {
            rec.nama;
            rec.negara;
            rec.phone;
            rec.alamat;
            rec.email;
            gotoxy(38, 13);
            printf("Masukkan jumlah yang akan disetorkan : Rp ");
            validSaldo(b);
            t_saldo = atof(b);
            rec.blnc += t_saldo;
            sama = 1;
        }
            fprintf(y, "%s/%s/%s/%s/%s/%.2f\n", rec.nama, rec.negara, rec.phone, rec.alamat, rec.email, rec.blnc);
    }
    fclose(data);
    fclose(y);
    if(sama == 1){
        remove("projek.txt");
        rename("tampst.txt", "projek.txt");
        for(int r = 0; r < 3; r++){
        gotoxy(52, 21);
        text_col(2);
        printf("DEPOSIT TUNAI BERHASIL");
        Sleep(300);
        gotoxy(52, 21);
        printf("                      ");
        Sleep(300);
        }
        text_col(0);
        gotoxy(46, 24);
        printf("Tekan tombol apa saja untuk kembali...");
        getch();
        transaksi();
    }
     else
    {
        remove("tampst.txt");
        for(int r = 0; r < 3; r++){
        text_col(4);
        gotoxy(52, 24);
        printf("AKUN TIDAK ADA !!!");
        Sleep(300);
        gotoxy(52, 24);
        printf("                  ");
        Sleep(400);
        }
    
    }
    text_col(0);
    gotoxy(47, 25);
    printf("Tekan tombol apa saja untuk melanjutkan.");
    getch();
    transaksi();
}


// modul untuk penarikan dari akun.

void penarikan()
{
    FILE *data, *y;
    char a[30];
    char b[30];
    float z;
    int sama = 0;
    bg_col(7);
    text_col(11);
    box(33, 131, 0, -1);
    bg_col(7);
    boxRandom();
    gotoxy(54, 4);
    printf("P E N A R I K A N  T U N A I");
    gotoxy(45, 10);
    printf("Masukkan No rekening anda : ");
    validNoRek(a);
    
    data = fopen("projek.txt", "r");
    y = fopen("tempsk.txt", "a");

   
    while (fscanf(data, "%[^/]/%[^/]/%[^/]/%[^/]/%[^/]/%f\n", &rec.nama, &rec.negara, &rec.phone, &rec.alamat, &rec.email, &rec.blnc) != EOF)
    {
    if (strcmp(a, rec.negara)==0)
        {
            rec.nama;
            rec.negara;
            rec.phone;
            rec.alamat;
            rec.email;
            gotoxy(40, 13);
            printf("Masukkan jumlah yang akan ditarik : Rp  ");
            validSaldo(b);
            z = atof(b);
            if (rec.blnc < z)
            {
                // system("CLS");
                gotoxy(42, 21);
                printf("Jumlah yang dimasukkan melebihi saldo saat ini");
                text_col(0);
                gotoxy(48, 24);
                printf("Saldo saat ini adalah Rp %.2f", rec.blnc);
                sama = 0;
            }else if(rec.blnc > z){
                rec.blnc -= z;
                for(int r = 0; r < 3; r++){
                gotoxy(52, 21);
                text_col(2);
                printf("PENARIKAN BERHASIL");
                Sleep(300);
                gotoxy(52, 21);
                printf("                  ");
                Sleep(400);
                }
                text_col(0);
                gotoxy(45, 22);
                printf("saldo saat ini adalah Rp %.2f", rec.blnc);
                sama = 1;
            }
        }
             fprintf(y, "%s/%s/%s/%s/%s/%.2f\n", rec.nama, rec.negara, rec.phone, rec.alamat, rec.email, rec.blnc);
    }
    fclose(data);
    fclose(y);
    if (sama == 1){
    remove("projek.txt");
    rename("tempsk.txt", "projek.txt");
    getch();
    transaksi();
    }else if(sama == 0){
        remove("tempsk.txt");
        text_col(4);
        text_col(0);
        gotoxy(46, 25);
        printf("Tekan apa saja untuk melanjutkan. ");
        getch();
        transaksi();
    }   for(int r = 0; r < 3 ; r++){
        text_col(4);
        gotoxy(52, 24);
        printf("AKUN TIDAK ADA !!!");
        Sleep(300);
        gotoxy(52, 24);
        printf("                  ");
        Sleep(400);
    }
         getch();
         transaksi();
}

// // modul untuk pencarian akun pelanggan.

void search() {
    system("cls");
    int a;
    bg_col(14);
    text_col(11);
    box(33, 131, 0, -1);
    bg_col(14);
    text_col(11);
    boxRandom();
    char *opsi[100] = {"CARI MENGGUNAKAN NAMA", "CARI BERDASARKAN NO REK", "tekan << esc >> untuk kembali ke menu admin"};
    int inp, pilih = 0;
    
    text_col(11);
    gotoxy(49, 8);
    printf(" M   N       P   N   A   I   N   ");
    gotoxy(49, 9);
    printf("   E   U       E   C   R   A     ");
    gotoxy(2, 31);
    text_col(0);
    printf("%s", opsi[2]);
    while (1)
    {
        bg_col(14);
        text_col(14);
        box(5, 30, 13, 15);
        text_col(0);
        gotoxy(17, 18);
        printf("%s", opsi[0]);
        
        bg_col(14);
        text_col(14);
        box(5, 30, 85, 15);
        text_col(0);
        gotoxy(88, 18);
        printf("%s", opsi[1]);
        if (pilih == 0)
        {
            bg_col(8);
            text_col(11);
            box(5, 30, 13, 15);
            gotoxy(17, 18);
            text_col(11);
            printf("%s", opsi[0]);
        }
        
        else if (pilih == 1)
        {
            bg_col(8);
            text_col(11);
            box(5, 30, 85, 15);
            gotoxy(88, 18);
            text_col(11);
            printf("%s", opsi[1]);
        }
        inp = getch();
        if (inp == 0 || inp == 224)
        {
            inp = getch();
            if (inp == 75)
            {
                pilih--;
                if (pilih < 0)
                    pilih = 1;
            }
            else if (inp == 77)
            {
                pilih++;
                if (pilih >= 2)
                    pilih = 0;
            }
        }
        else if (inp == 13)
        {
            system("cls");
            if (pilih == 0)
                pencarianNama();
            else if (pilih == 1)
                pencarianNorek();
        }
        if (inp == 27)
        {
            char *pilih[100] = {"yakin", "tidak"};
             bg_col(15);
            text_col(9);
            box(7, 51, 39, 10);
            text_col(0);
            gotoxy(41, 13);
            printf("apakah kamu yakin ingin kembali ke menu admin ?");
            int inp, p = 1;
            while (1)
            {
                gotoxy(47, 15);
                text_col(0);
                printf("%s  ", pilih[0]);
                gotoxy(75, 15);
                text_col(0);
                printf("%s  ", pilih[1]);
                if (p == 1)
                {
                    gotoxy(47, 15);
                    text_col(2);
                    printf("%s", pilih[0]);
                }
                else if (p == 2)
                {
                    gotoxy(75, 15);
                    text_col(2);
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
                        search();
                    }
                }
            }
        }
    }
}

// // void pencarian dengan nama.

void pencarianNama(){
    char a[30];
    int sama = 0;
    bg_col(14);
    text_col(11);
    box(33, 131, 0, -1);

    gotoxy(50, 4);
    printf(" PENCARIAN AKUN PELANGGAN ");

    gotoxy(37, 12);
    printf("masukkan nama akun pelanggan : ");
    validNama(a);

    FILE* data = fopen("projek.txt", "r");
    while (fscanf(data, "%[^/]/%[^/]/%[^/]/%[^/]/%[^/]/%f\n", &rec.nama, &rec.negara, &rec.phone, &rec.alamat, &rec.email, &rec.blnc) != EOF)
    {
        if(strcmp(a, rec.nama)==0){
            system("cls");
            bg_col(14);
            text_col(11);
            box(33, 131, 0, -1);
            gotoxy(9,8);
            printf("%s", rec.nama);

            gotoxy(29,8);
            printf("%s", rec.negara);

            gotoxy(49,8);
            printf("%s", rec.phone);

            gotoxy(69,8);
            printf("%s", rec.alamat);

            gotoxy(89,8);
            printf("%s", rec.email);

            gotoxy(111,8);
            printf("Rp %.2f", rec.blnc);
        sama = 1;
        }
    }
    fclose(data);
    if(sama == 1){
        for(int r = 0 ; r < 3 ; r++){
        text_col(2);
        gotoxy(50, 21);
        printf(" AKUN DITEMUKAN ");
        Sleep(300);
        gotoxy(50, 21);
        printf("                ");
        Sleep(400);
        }
        text_col(0);
        gotoxy(42, 22);
        printf("Teken [Enter] untuk kembali ke menu utama.");
        getch();
        menu();
    }else if(sama == 0){
        for(int r = 0 ; r < 3 ; r++){
            text_col(4);
            gotoxy(50, 21);
            printf(" AKUN TIDAK ADA !!!");
            Sleep(300);
            gotoxy(50, 21);
            printf("                   ");
            Sleep(400);
        }
    }
    text_col(0);
    gotoxy(42, 22);
    printf("Teken [Enter] untuk kembali ke menu utama.");
    getch();
    menu();
}

// // void pencarian dengan no rekening.

void pencarianNorek(){
     char a[30];
    int sama = 0;
    bg_col(14);
    text_col(11);
    box(33, 131, 0, -1);

    gotoxy(50, 4);
    printf(" PENCARIAN AKUN PELANGGAN ");

    gotoxy(37, 12);
    printf("masukkan no rekening pelanggan : ");
    validNoRek(a);

    FILE* data = fopen("projek.txt", "r");
    while (fscanf(data, "%[^/]/%[^/]/%[^/]/%[^/]/%[^/]/%f\n", &rec.nama, &rec.negara, &rec.phone, &rec.alamat, &rec.email, &rec.blnc) != EOF)
    {
        if(strcmp(a, rec.negara)==0){
            system("cls");
            bg_col(14);
            text_col(11);
            box(33, 131, 0, -1);
            gotoxy(9,8);
            printf("%s", rec.nama);

            gotoxy(29,8);
            printf("%s", rec.negara);

            gotoxy(49,8);
            printf("%s", rec.phone);

            gotoxy(69,8);
            printf("%s", rec.alamat);

            gotoxy(89,8);
            printf("%s", rec.email);

            gotoxy(111,8);
            printf("Rp %.2f", rec.blnc);
        sama = 1;
        }
    }
    fclose(data);
    if(sama == 1){
        for(int r = 0 ; r < 3 ; r++){
        text_col(2);
        gotoxy(50, 21);
        printf(" AKUN DITEMUKAN ");
        Sleep(300);
        gotoxy(50, 21);
        printf("                ");
        Sleep(400);
        }
        text_col(0);
        gotoxy(42, 22);
        printf("Teken [Enter] untuk kembali ke menu utama.");
        getch();
        menu();
    }else if(sama == 0){
        for(int r = 0 ; r < 3 ; r++){
            text_col(4);
            gotoxy(50, 21);
            printf(" AKUN TIDAK ADA !!!");
            Sleep(300);
            gotoxy(50, 21);
            printf("                   ");
            Sleep(400);
        }
    }
    text_col(0);
    gotoxy(42, 22);
    printf("Teken [Enter] untuk kembali ke menu utama.");
    getch();
    menu();

}

// //  modul untuk keluar dari program.

void menuexit()
{
    system("cls");
    text_col(8);
    gotoxy(50, 10);
    printf("!!! TERIMAKASIH !!!");
    getch();
    exit(0);
}