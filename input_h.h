// input_head.h
#ifndef INPUT_H
#define INPUT_H

typedef struct
{
    char id_sensor[10];
    char nama_panel[50];
    int jenis_sensor;
    float nilai_sensor;
    float batas_temperatur;
    ;
} panel;

void inputData(panel *data);

#endif