#include <stdio.h>
#include "menu_h.c"

void tampilkanMenu(){
    int pilihan;

    do{
        printf("\n====================================\n");
        printf("SISTEM MONIORING SENSOR TEMPERATUR PANEL LISTRIK");
        printf("\n====================================\n");

        printf("MENU UTAMA\n");
        printf("1.Input Data\n");
        printf("2.Cetak Data\n");
        printf("3.Keluar program\n");
        
        printf("Pilihan: ");
        scanf("%d", &pilihan);
        switch(pilihan){
        case 1:
        printf("atar goblok");
        exit(0);
        break;
        case 2:
        printf("atar tolol");
        exit(0);
        break;
        case 3:
        printf("atar enrekang");
        exit(0);
        break;
    };
    } while(pilihan !=3);
};
