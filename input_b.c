#include <stdio.h>
#include "input_h.h"

void inputData(panel *data){
    printf("====================\n");
    printf("Masukkan data sensor \n");
    printf("====================\n");
    printf("Kode sensor: ");
    scanf("%s", &data->id_sensor); 
    printf("Nama Panel: ");
    scanf("%s", &data->nama_panel);
    printf("Panel Utility jenis sensor: ");
    scanf("%d", &data->jenis_sensor);
    printf("Nilai sensor: ");
    scanf("%.2f", &data->nilai_sensor);
    printf("Batas temperatur: ");
    scanf("%.2f", &data->batas_temperatur);
};