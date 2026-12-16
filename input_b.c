// input_body.c
#include <stdio.h>
#include <string.h>
#include "input_h.h"

void inputData(panel *data)
{
    printf("====================\n");
    printf("Masukkan data sensor \n");
    printf("====================\n");

    printf("Kode sensor: ");
    scanf("%9s", data->id_sensor);
    getchar();

    printf("Nama panel: ");
    fgets(data->nama_panel, sizeof(data->nama_panel), stdin);
    data->nama_panel[strcspn(data->nama_panel, "\n")] = '\0';

    do
    {
        printf("Jenis sensor: ");
        scanf("%d", &data->jenis_sensor);

        if (data->jenis_sensor < 1 || data->jenis_sensor > 3)
        {
            printf("\nData tidak valid!! Silahkan masukkan ulang\n");
            printf("---------------------\n");
        }

    } while (data->jenis_sensor < 1 || data->jenis_sensor > 3);

    printf("Nilai sensor: ");
    scanf("%f", &data->nilai_sensor);

    printf("Batas temperatur: ");
    scanf("%f", &data->batas_temperatur);

    printf("temperatur: ");
    scanf("%d", &data->temp);

    printf("Status: ");
    scanf("%9s", &data->status);
};