#include <stdio.h>
#include <stdlib.h>
#include <conio.h>
#define up (Set*)malloc(sizeof(Set))
#define cl system("cls")


void menuAdd();
void addVal();
void addFrn();
void addPos();
void addMid();
void menuDel();
void delVal();
void delPos();
void delMid();


typedef struct node{
    int data;
    struct node *next;
} Set;


Set *head, *new, *sh, *temp;
int o;


void pree(){
    while(head != NULL){
        temp = head;
        head = head->next;
        free(temp);
    }free(new); new = temp = head = sh = NULL;
}


int show(int key){
    temp = head; int count = 0;
    if(key) printf("\n[Node] : ");
    while(temp != NULL){
        if(key) printf("|%d|-->", temp->data);
        else count++;
        temp = temp->next;
    }if(!key) return count;
    else{
        printf("NULL"); getch();
    }
}


void main(){
    head = new = sh = temp = NULL;
    while(1){ cl;
        puts("Menu");
        puts("------------------------");
        puts("1. Tambah");
        puts("2. Delete");
        puts("3. Show");
        puts("4. Exit");
        puts("------------------------");
        printf("Input : "); scanf("%d", &o);
        if(o == 2 && head == NULL){
            printf("Node kosong..");
            o = 0; getch();
        }


        switch(o){
            case 1: menuAdd(); break;
            case 2: menuDel(); break;
            case 3: show(1); break;
            case 4: o = -69; break;
            default: o = 0;
        }if(o == -69) break;
    }pree();
}


// ~~~~~~~~~~~~~~ add ~~~~~~~~~~~~~~
    void menuAdd(){
        while(1){
            cl; new = up; new->next = NULL;
            puts("Menu Tambah");
            puts("---------------------------");
            puts("1. Tambah by value");
            puts("2. Tambah tengah");
            puts("3. Tambah posisi ke - 3");
            puts("4. Tambah depan");
            puts("5. Back");
            puts("---------------------------");
            printf("Input : "); scanf("%d", &o);
            if(o >= 1 && o <= 4){
                if(o == 1 && head == NULL) {
                    printf("Node masih kosong...");
                    o = 0; getch();
                }else if(o == 3 || o == 2 && show(0) < 2){
                    if(o == 3) printf("Posisi kedua masih kosong..");
                    else printf("Jumlah node terlalu sedikit, tidak dapat menemukan titik tengah..");
                    o = 0; getch();
                }else{
                    printf("Input data : "); scanf("%d", &new->data);
                }
            }switch(o){
                case 1: addVal(); break;
                case 2: addMid(); break;
                case 3: addPos(); break;
                case 4: addFrn(); break;
            }if(o == 5) break;
        }
    }


    void addFrn(){
        if(head == NULL) head = new;
        else{
            new->next = head;
            head = new;
        }
    }


    void addVal(){
        int inp, x = 0;
        puts(""); show(1);
        printf("\nInput data yang menjadi acuan : "); scanf("%d", &inp);
       
        Set *ins = head;
        while(ins != NULL){
            if(ins->data == inp){ x = 1;
                new->next = ins->next;
                ins->next = new;
                break;
            }ins = ins->next;
        }if(!x){
            printf("Data acuan tidak ditemukan"); getch();
        }    
    }


    void addPos(){
        if(head->next->next == NULL) head->next->next = new;
        else{
            new->next = head->next->next;
            head->next->next = new;
        }
    }


    void addMid(){
        int lim = show(0);


        if(lim % 2){
            char inp; show(1);
            printf("\nJumlah node ganjil, input [1] untuk menambahkan setelah titik tengah, atau [0] untuk sebelum");
            while(1){
                inp = getch();
                if(inp == '1' || inp == '0'){ temp = head; int count = 0;
                    while(1){ count++;
                        if(inp == '1'){
                            if(count == lim / 2 + 1){
                                new->next = temp->next;
                                temp->next = new; lim = -1;
                                break;
                            }
                        }else{
                            if(count == lim / 2){
                                new->next = temp->next;
                                temp->next = new; lim = -1;
                                break;
                            }
                        }temp = temp->next;
                    }if(lim == -1) break;
                }
            }
        }
        else{
            temp = head;
            for(int i = 1; i < lim / 2; i++) temp = temp->next;
            new->next = temp->next;
            temp->next = new;
        }
    }
// // ~~~~~~~~~~~~~~ add ~~~~~~~~~~~~~~


// ~~~~~~~~~~~~~~~ delet ~~~~~~~~~~~~~~~~~~~
    void menuDel(){
        while(1){ cl;
            puts("Menu Delete");
            puts("---------------------------");
            puts("1. Delete by value");
            puts("2. Delete tengah");
            puts("3. Delete posisi ke - 3");
            puts("4. Back");
            puts("---------------------------");
            printf("Input : "); scanf("%d", &o);
           
            switch(o){
                case 1: delVal(); break;
                case 2: delMid(); break;
                case 3: delPos(); break;
            }if(o == 4) break;
        }
    }


    void delVal(){
        int data, val = 0;


        show(1); puts("");
        if(show(0) == 0){
            printf("Node kosong.."); getch();
        }else{
            printf("Input data yang ingin dihapus : "); scanf("%d", &data);
            temp = head;
            while(temp != NULL){
                if(data == temp->data){
                    head = head->next;
                    free(temp); val = 1; break;
                }else if(temp->next != NULL){
                    if(data == temp->next->data){
                        Set *fr = temp->next;
                        temp->next = temp->next->next;
                        free(fr); val = 1; fr = NULL; break;
                    }
                }else if(temp->next == NULL) break; temp = temp->next;
            }if(!val){
                printf("Data tidak ditemukkan.."); getch();
            }
        }
    }


    void delMid(){
        int lim = show(0);
       
        if(lim < 2){
            printf("Node terlalu sedikit, tak dapat menemukan titik tengah.."); getch();
        }else if(lim % 2){
            temp = head;
            for(int i = 1; i < lim / 2; i++) temp = temp->next;
            Set *fr = temp->next;
            temp->next = temp->next->next;
            free(fr); fr = NULL;
        }else{
            show(1); temp = head; char inp;
            printf("\nJumlah node genap, input [1] untuk hapus setelah pertengahan, atau input [0] untuk membatalkan");
            for(int i = 1; i < lim / 2; i++) temp = temp->next;
            while(1){
                inp = getch();
                if(inp == '1'){
                    Set *fr = temp->next;
                    temp->next = temp->next->next;
                    free(fr); fr = NULL; break;
                }else if(inp == '0') break;
            }
        }
    }


    void delPos(){
        if(show(0) < 3){
            printf("Posisi ketiga tidak ada.."); getch();
        }else{
            Set *fr = head->next->next;
            head->next->next = head->next->next->next;
            free(fr);
        }
    }
// ~~~~~~~~~~~~~~~ delet ~~~~~~~~~~~~~~~~~