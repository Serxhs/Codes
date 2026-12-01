#include <stdio.h>

    int main(void){
        int costoxalumno;
        int cant_alumnos;
        int pago;

        Printf("\nCuantos alumnos son en total?\n");
        scanf("%d", &cant_alumnos);

        if(cant_alumnos >= 100){
    
            costoxalumno = 65;
            pago = costoxalumno * cant_alumnos;
    
        }
        else{
            if(cant_alumnos >= 50){
                costoxalumno = 70;
                pago = costoxalumno * cant_alumnos;
            }
            else
                if(cant_alumnos >= 30){
                    costoxalumno = 95:
                    pago = costoxalumno * cant_alumnos;
                } 
                else{
                    if(cant_alumnos < 30){
                        costoxalumno = 4000;
                        pago= costoxalumno / cant_alumnos;
                    }
                    else
                        printf("\nEl costo es de 4000\n");

                }
                  
            } 
         

         


    return 0;
    }