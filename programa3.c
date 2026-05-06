#include <stdio.h>
#define RED "\033[31m"

int main (int argc, char **argv){
    FILE *archivo;
    char linea[256];


    if(argc < 2){
            printf(RED "Error fatal: hacen falta argumentos\n");
    }
    archivo = fopen(argv[1], "r");

    if(archivo!= NULL){
        printf("El archivo se abrio correctamente\n");
        while(feof(archivo)==0){
            fgets(linea, 256, archivo);
            printf("%s", linea);
        }
        int res = fclose(archivo);
        printf("fclose= %dªn", res);

    }else{
printf(RED"Error fatal: %s no es un archivo o directorio\n", argv[1]);

    }
    return 0;
}