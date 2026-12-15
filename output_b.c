// output_b.c
#include <stdio.h>
#include "output_h.h"

void outputMenu()
{
    printf("\n\n===================================================================================================================================\n");
    printf("                                            MONITORING SENSOR TEMPERATUR PANEL LISTRIK                                             \n");
    printf("===================================================================================================================================\n");
    printf("%-8s", "Kode");
    printf("%-24s", "Nama Panel");
    printf("%-22s", "Jenis Sensor");
    printf("%-22s", "Nilai Sensor");
    printf("%-22s", "BatasTemp(C)");
    printf("%-17s", "Temp(C)");
    printf("%-16s\n", "Status");
    printf("-----------------------------------------------------------------------------------------------------------------------------------\n");
}

void outputData(panel data)
{
    printf("%-8s", data.id_sensor);
    printf("%-24s", data.nama_panel);
    printf("%-22d", data.jenis_sensor);
    printf("%-22.2f", data.nilai_sensor);
    printf("%-22.2f", data.batas_temperatur);
    printf("\n");
}

void outputMenuFoot()
{
    printf("-----------------------------------------------------------------------------------------------------------------------------------\n");
}