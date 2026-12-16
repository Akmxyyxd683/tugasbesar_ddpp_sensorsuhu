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

    if (data.jenis_sensor == 1)
    {
        printf("%-15s", "Celsius");
    }
    else if (data.jenis_sensor == 2)
    {
        printf("%-15s", "Fahrenheit");
    }
    else
    {
        printf("%-15s", "Kelvin");
    }

    printf("%-15.2f", data.nilai_sensor);
    printf("%-17.2f", data.batas_temperatur);
    printf("\n");
}

void outputMenuFoot()
{
    printf("-------------------------------------------------------------------------------------------------------------\n");
}