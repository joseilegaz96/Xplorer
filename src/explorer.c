#include <windows.h>
#include <stdio.h>

void obtener_contendio_actual() {
    char path[MAX_PATH] = "";
    GetCurrentDirectory(MAX_PATH,path);
    printf("El directorio actual es %s", path);

}