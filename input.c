// input.c
#include <stdio.h>
#include "input_h.h"

int main()
{
    panel data;

    inputData(&data);

    FILE *file = fopen("sensor.dat", "wb");
    fwrite(&data, sizeof(panel), 1, file);
    fclose(file);

    return 0;
}   