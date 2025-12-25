/*scrivi un menu per un bar che serve alcol . 
Il cliente avrà a disposizione il menu con tutti i drink e i loro prezzo ,e lui potrà sceglire quale ordinare  
(in base a quanti soldi ha), e il programma dovrà stampare l 'ordine  
*/
//autore: Erratic68
 #include <stdbool.h> //per il booleano 
#include <stdio.h>
#include <math.h>
int main(){

    //variabili
    float budget; //portafoglio del cliente
    int opzioni; //scelta del cliente 
    int età; //età del cliente 
    float prezzo_totale; //somma dei prezzi scelti dal cliente 
    bool continua_ordine= true ; //variabile er aumentare le ordinazioni
    int temp; //variabile temporanea per il booleano 
    printf("    BENVENUTO NEL BAR DI GENNARO\n   ");

    //-------controllo sull'età del cliente-------//
    do{
        printf("quanti anni hai?: ");
        scanf("%d",&età);
    }while(età >= 100);
   
    printf("Inserisci il tuo budget: \n");
        scanf("%f", &budget );


    do{
    if(età <18){ //menu per i minori di 18 anni 
        printf("Ecco per te il menù : \n");
        printf("1) Coca Cola  2.00 euro \n");
        printf("2) Fanta   2.00 euro \n");
        printf("3) Sprite   2.50 euro \n");
        printf("4) Acqua Minerale  1.00 euro\n ");
        printf("5) Acqua Frizzante  1.20 euro \n");
        printf("Scegli il prodotto: \n");
        scanf("%d", &opzioni);
        //------opzioni del menu per i minorenni ------//
        switch (opzioni){
            case 1:
            printf("Hai selezionato la Coca Cola, il prezzo è di 2.00 euro \n");
            prezzo_totale = prezzo_totale + 2.00 ;
             break;

             case 2:
            printf("Hai selezionato la  Fanta, il prezzo è di 2.00 euro \n");
            prezzo_totale = prezzo_totale + 2.00 ;
             break;

             case 3:
            printf("Hai selezionato la Sprite, il prezzo è di 2.50 euro \n");
            prezzo_totale = prezzo_totale + 2.50 ;
             break;

             case 4:
            printf("Hai selezionato l' Acqua Minerale, il prezzo è di 1.00 euro \n");
            prezzo_totale = prezzo_totale + 1.00 ;
             break;

             case 5:
            printf("Hai selezionato l' Acqua Frizzante, il prezzo è di 1.20 euro \n");
            prezzo_totale = prezzo_totale + 1.20 ;
             break;

             default:
             printf("opzione non valida ! \n");
             break;
        }

        
        //------opzioni per il menu per i maggiorenni ------//
    }else{
         printf("Ecco per te il menù : \n");
        printf("1) Coca Cola  2.00 euro \n");
        printf("2) Fanta   2.00 euro \n");
        printf("3) Sprite   2.50 euro \n");
        printf("4) Acqua Minerale  1.00 euro\n ");
        printf("5) Acqua Frizzante  1.20 euro \n");
        printf("  \n ");  //spazio tra i menu 
        printf("------------------MENU' 18+------------------ \n");
        printf("  \n "); //spazio tra i menu 
        printf("6)Peroni 2.00 euro \n");
        printf("7) Montenegro 6.00 euro \n");
        printf("8) Negroni 8.00 euro \n");
        printf("9) Jagermeister 7.00 euro \n");
        printf("10) Vodka Red Bull 5.00 euro \n");
        printf("Scegli il prodotto: \n");
        scanf("%d", &opzioni);
                //------opzioni delle bibite -------/
        switch (opzioni){
            case 1:
            printf("Hai selezionato la Coca Cola, il prezzo è di 2.00 euro \n");
            prezzo_totale = prezzo_totale + 2.00 ;
             break;

             case 2:
            printf("Hai selezionato la  Fanta, il prezzo è di 2.00 euro \n");
            prezzo_totale = prezzo_totale + 2.00 ;
             break;

             case 3:
            printf("Hai selezionato la Sprite, il prezzo è di 2.50 euro \n");
            prezzo_totale = prezzo_totale + 2.50 ;
             break;

             case 4:
            printf("Hai selezionato l' Acqua Minerale, il prezzo è di 1.00 euro \n");
            prezzo_totale = prezzo_totale + 1.00 ;
             break;

             case 5:
            printf("Hai selezionato l' Acqua Frizzante, il prezzo è di 1.20 euro \n");
            prezzo_totale = prezzo_totale + 1.20 ;
             break;
                //-----------opzioni per drink alcolici -----------//
             case 6:
            printf("Hai selezionato la Peroni, il prezzo è di 2.00 euro \n");
            prezzo_totale = prezzo_totale + 2.00 ;
             break;

             case 7:
            printf("Hai selezionato il Montenegro, il prezzo è di 6.00 euro \n");
            prezzo_totale = prezzo_totale + 6.00 ;
             break;

             case 8:
            printf("Hai selezionato il Negroni, il prezzo è di 8.00 euro \n");
            prezzo_totale = prezzo_totale + 8.00;
             break;

             case 9:
            printf("Hai selezionato lo Jagermeister, il prezzo è di 7.00 euro \n");
            prezzo_totale = prezzo_totale + 7.00 ;
             break;

             case 10:
            printf("Hai selezionato il  Vodka Red Bull, il prezzo è di 5.00 euro \n");
            prezzo_totale = prezzo_totale + 5.00 ;
             break;



                //-----------fine opzioni drink alcolici o bibite -----------//
             default:
             printf("opzione non valida ! \n");
             break;
        }
        

    }       //--------richiesta se il cliente vuole ordinare ancora o finire ----------//
            printf("  \n "); 
            printf("vuoi ordinare qualcos'altro?\n");
            printf("1) si \n");
            printf("2) no \n");
            scanf("%d",&temp);
            printf("  \n ");
    
 if(temp == 1){
                continua_ordine =true; 
            }else{
                continua_ordine= false; 
            }

           
}while(continua_ordine == true);

            //calcolo del budget rimanente dopo l'acquisto//
            budget= budget - prezzo_totale;
            printf("Il totale dell'ordine è di : %.2f euro \n ", prezzo_totale);

            //controllo del budget 
            if(budget < prezzo_totale){
                printf("Mi dispiace, ma non hai abbastanza budget per completare l'ordine. \n");
            }else {
                printf("il tuo budget rimanente è di : %.2f euro \n",budget);

            }

            //se il budget è uguale o maggiore del prezzo totale degli ordini:
            if(budget == prezzo_totale || budget > prezzo_totale){
                printf("GRAZIE PER AVER ORDINATO NEL BAR DI GENNARO ! \n");
                printf("il tuo budget rimanente è di : %.2f euro \n",budget);
            }
            
    return 0; 
}



//autore: Erratic68