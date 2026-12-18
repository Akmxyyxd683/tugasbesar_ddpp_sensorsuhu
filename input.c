// input.c
#include <stdio.h>
#include "input_h.h"

int main()
{
    panel data[20];

    inputData(&data[0]);

    FILE *file = fopen("sensor.dat", "wb");
    fwrite(&data, sizeof(panel), 1, file);
    fclose(file);

    return 0;
}