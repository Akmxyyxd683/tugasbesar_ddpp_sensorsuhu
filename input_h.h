#ifndef INPUT_H
#define INPUT_H

typedef struct {
    char id_sensor;
    char nama_panel;
    int jenis_sensor;
    int nilai_sensor;
    int batas_temperatur;
} panel;

void inputData(panel *data);

#endif