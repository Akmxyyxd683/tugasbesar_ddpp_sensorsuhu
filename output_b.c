// output_b.c
#include <stdio.h>
#include "output_h.h"

void outputMenu()
{
    printf("\n\n=============================================================================================================\n");
    printf("                                 MONITORING SENSOR TEMPERATUR PANEL LISTRIK                                  \n");
    printf("=============================================================================================================\n");
    printf("%-6s", "Kode");
    printf("%-28s", "Nama Panel");
    printf("%-15s", "Jenis Sensor");
    printf("%-15s", "Nilai Sensor");
    printf("%-16s", "Batas Temp(C)");
    printf("%-15s", "Temp(C)");
    printf("%-15s\n", "Status");
    printf("-------------------------------------------------------------------------------------------------------------\n");
}

void outputData(panel data)
{
    printf("%-6s", data.id_sensor);
    printf("%-28s", data.nama_panel);
    printf("%-15d", data.jenis_sensor);
    printf("%-15.2f", data.nilai_sensor);
    printf("%-17.2f", data.batas_temperatur);
    printf("%-14d", data.temp);
    printf("%-15s", data.status);
    printf("\n");
}

void outputMenuFoot()
{
    printf("-------------------------------------------------------------------------------------------------------------\n");
}