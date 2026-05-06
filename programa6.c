#include <stdio.h>
#define RED "\033[31m"

int main (int argc, char **argv){
    FILE *archivo;
    char linea[256];


    if(argc < 2){
            printf(RED "Error fatal: hacen falta argumentos\n");
            return 1;
    }
    archivo = fopen(argv[1], "a");

    if(archivo!= NULL){
        printf("El archivo se abrio correctamente\n");
        char cosa[]= "microondas";
        float precio = 6000.00;
        //while(feof(archivo)==0){
            printf(archivo, "%s\t%f", cosa, &precio);
            //fgets(linea, 256, archivo);
           // printf("%s\t%f\n", cosa, precio);
        }
        int res = fclose(archivo);
        printf("fclose= %d\n", res);

    }else{
printf(RED"Error fatal: %s no es un archivo o directorio\n", argv[1]);

    }
    return 0;
}