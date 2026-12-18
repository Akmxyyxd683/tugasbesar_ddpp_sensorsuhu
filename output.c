// output.c
#include <stdio.h>
#include "output_h.h"
#include "input_h.h"

int main()
{
    panel data[20];
    int jumlahSensor;

    FILE *file = fopen("sensor.dat", "rb");
    fread(&data, sizeof(panel), 1, file);

    outputData(data, jumlahSensor);
    outputMenuFoot();

    fclose(file);
    return 0;
}
