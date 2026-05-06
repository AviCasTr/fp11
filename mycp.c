#include <stdio.h>
#include <string.h>
#define RED "\033[31m"

int main (int argc, char **argv){
    FILE *origen, *destino;
    char linea [256];
    
    if(argc < 3){
            printf(RED "Error fatal: hacen falta argumentos\n");
            return 1;
    }
if(strcmp(argv[1], argv[2])==0){
    printf(RED "Error fatal: el origen es el miso que el destino\n");
    return 1;

}

    origen = fopen(argv[1], "r");

    if(origen!= NULL){
        destino = fopen(argv[1], "w");
        //printf("El archivo se abrio correctamente\n");
        while(feof(origen)==0){
            fgets(linea, 256, origen);
            fputs(linea, destino);
        }
        int res = fclose(origen);
        fclose(destino);
        //printf("fclose= %dªn", res);

    }else{
printf(RED"Error fatal: %s no es un archivo o directorio\n", argv[1]);

    }
    return 0;
}