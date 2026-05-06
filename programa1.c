#include <stdio.h>
#define RED"\033[31m"

int main (){
    FILE *archivo;
    archivo = fopen("datos.txt", "r");

    if(archivo!= NULL){
        printf("El archivo se abrio correctamente\n");
        int res = fclose(archivo);
        printf("fclorse= %dªn", res);

    }else{
printf(RED"Error fatal: datos.txt no es un archivo o directorio");

    }
    return 0;
}