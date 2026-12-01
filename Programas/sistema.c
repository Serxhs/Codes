//Un sistema electrico de medicion de temperatura proporciona incrementos de 100 milivolts por cada grado centigrado 
//para indicar la temperatura el rango de medicion va desde -3 volts, hasta 10 volts.
//  toma en cuenta que las medidas de -3 volts hasta 1 volt son consideradas frias
//las medidas de 1 a 4 volts son consideradas templadas y de 4 a 10 volts calientes
//haga un programa en c que dado la entrada en volts indique cual es la temperatura sensada y a cual de las 3 pertenece, fria, templada y caliente;

#include <stdio.h>
    int main(void){
        float volts;
        float temperatura;

        printf("\n--Sistema de medicion de temperatura--\n");
        printf("\n--Rango -3 hasta 10 volts--\n");
        printf("\n--100 milivolts = 1 grado centigrado--");

        printf("Ingrese el voltaje: \n");
        scanf("%f", &volts);

        temp = volts * 10;
        
        printf("\nTemperatura: %.2f C\n", temp);

        if(volts >= -3 && volts < 1){
            printf("Es fria\n");
        } else if(volts >= 1 && volts < 4){
            printf("ES templada\n");
        } else if(volts >= 4 && volts <= 10){
            printf("Es caliente\n");
        }else{
            printf("\nFuera del rango de medicion\n");
        }


        return 0;
    }
    