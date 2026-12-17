#include <stdio.h>
#include <stdlib.h>
#include "../headers/explorer.h"

void menu() {
    printf("==========================\n");
    printf("        FILEMASTER        \n");
    printf("==========================\n");

    printf("1. Explorar archivos\n");
    printf("2. Buscar archivos\n");
    printf("3. Configuracion\n");
    printf("4. Salir\n");

    printf("-->");
}

void buscar_archivos() {
    printf("Has seleccionado la opcion 2\n");
}

void configuracion() {
    printf("Has seleccionado la opcion 3\n");
}

void seleccionar_opcion() {
    int opcion;
    do
    {
        menu();
        scanf("%d",&opcion);
        
        switch (opcion)
        {
        case 1:
            obtener_contendio_actual();
            break;
        case 2:
            buscar_archivos();
            break;
        case 3:
            configuracion();
            break;
        case 4:
            break;
        default:
            printf("Opcion no correcta");
            break;
        }
    } while (opcion !=4);
}