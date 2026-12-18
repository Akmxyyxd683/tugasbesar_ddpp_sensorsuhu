// menu_b.c
#include <stdio.h>
#include "menu_h.h"
#include "input_h.h"
#include "exit_h.h"
#include <stdlib.h>
#include "output_h.h"

void tampilkanMenu()
{
    int pilihan;
    int jumlahSensor = 0;
    panel sensor[20];

    do
    {
        printf("\n==============================================\n");
        printf("SISTEM MONIORING SENSOR TEMPERATUR PANEL LISTRIK");
        printf("\n==============================================\n");

        printf("MENU UTAMA\n");
        printf("1.Input Data\n");
        printf("2.Cetak Data\n");
        printf("3.Keluar program\n");

        printf("Pilihan: ");
        scanf("%d", &pilihan);
        printf("\n");
        switch (pilihan)
        {
        case 1:
            if (jumlahSensor < 20)
            {
                inputData(&sensor[jumlahSensor]);
                jumlahSensor++;
            }
            else
            {
                printf("Penyimpana penuh!\n");
            }

            break;
        case 2:
            outputMenu();
            outputData(sensor, jumlahSensor);
            outputMenuFoot();
            break;
        case 3:
            keluarProgram();
            break;
        };
    } while (pilihan != 3);
};