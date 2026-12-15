// output.c
#include <stdio.h>
#include "output_h.h"
#include "input_h.h"

int main()
{
    outputMenu();

    panel data;

    FILE *file = fopen("sensor.dat", "rb");
    fread(&data, sizeof(panel), 1, file);

    outputData(data);
    outputMenuFoot();

    fclose(file);
    return 0;
}
