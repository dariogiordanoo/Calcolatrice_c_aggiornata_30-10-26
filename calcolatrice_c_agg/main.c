#include <stdio.h>              // Include la libreria standard per input/output
#include <math.h>               // Include la libreria per funzioni matematiche
#include "algebra.h"            
#include "macro.h"              

int main (void){                
    
    int A, B;                   // Dichiarazione delle variabili intere A e B
    int risultato;              // Variabile per memorizzare il risultato intero

    float risultato_div;        // Variabile float per il risultato della divisione

    double ang, ra, ris_trig;   // Variabili double per angolo e radice 

    char scelta_operazioni;     // Variabile per memorizzare la scelta del menu
    int scelta_metodo;          // Variabile per scegliere tra funzioni e macro

    int Fine = 0;               // Variabile di controllo per terminare il programma
    int Fine_metodo = 0;        // Variabile di controllo per terminare la scelta del metodo

    do{                         

        printf ("\na) somma\n");                // Stampa l'opzione somma
        printf ("b) sottrazione\n");            // Stampa l'opzione sottrazione
        printf ("c) moltiplicazione\n");        // Stampa l'opzione moltiplicazione
        printf ("d) divisione\n");              // Stampa l'opzione divisione
        printf ("e) sommatoria\n");             // Stampa l'opzione sommatoria
        printf ("f) fattoriale\n");             // Stampa l'opzione fattoriale
        printf ("g) potenza\n");                // Stampa l'opzione potenza
        printf ("h) radice quadrata\n");        // Stampa l'opzione radice quadrata
        printf ("j) seno\n");                   // Stampa l'opzione seno
        printf ("k) coseno\n");                 // Stampa l'opzione coseno
        printf ("l) tangente\n");               // Stampa l'opzione tangente
        printf ("i) esci\n");                     // Stampa l'opzione uscita
        printf ("Quale opzione vuoi eseguire: "); // Richiede la scelta all'utente
        scanf (" %c", &scelta_operazioni);        // Legge il carattere scelto dall'utente
        
        if (scelta_operazioni == 'a' ||         // Controlla se la scelta è 'a'
            scelta_operazioni == 'b' ||         // Controlla se la scelta è 'b'
            scelta_operazioni == 'c' ||         // Controlla se la scelta è 'c'
            scelta_operazioni == 'd' ){         // Controlla se la scelta è 'd'
            
            do{                                 // Inizio ciclo di scelta del metodo
                printf ("\n1) funzioni");       // Stampa opzione funzioni
                printf ("\n2) macro");          // Stampa opzione macro
                printf ("\n\nCosa vuoi usare: "); // Richiede il metodo
                scanf ("%d", &scelta_metodo);   // Legge la scelta del metodo

                switch (scelta_metodo){         // Inizio switch sulla scelta del metodo
                    case 1:                     // Caso utilizzo delle funzioni
                        printf ("Opzione scelta funzioni\n"); // Messaggio informativo
                        Fine_metodo = 1;        // Imposta l'uscita dal ciclo metodo
                        break;                  // Termina il case

                    case 2:                     // Caso utilizzo delle macro
                        printf ("Opzione scelta macro\n"); // Messaggio informativo
                        #define MACRO           // Definisce la macro MACRO
                        Fine_metodo = 1;        // Imposta l'uscita dal ciclo metodo
                        break;                  // Termina il case

                    default:                    // Caso di scelta non valida
                        printf ("operazione non compresa - Riprova\n"); // Messaggio errore
                }                               // Fine switch scelta_metodo
            }while (Fine_metodo == 0);          // Ripete finché il metodo non è valido
        }                                       // Fine if scelta operazioni base

        switch (scelta_operazioni){             // Inizio switch

            case 'a':                           // Caso somma
                printf ("inserire il primo valore: "); // Richiede il primo valore
                scanf ("%d", &A);                      // Legge il primo valore
                printf ("inserire il secondo valore: "); // Richiede il secondo valore
                scanf ("%d", &B);               // Legge il secondo valore
                #ifdef MACRO                    // Se è definita la macro MACRO
                    risultato = SOMMA(A, B);   // Esegue la somma tramite macro
                #else                           
                    risultato = somma(A, B);   // Esegue la somma tramite funzione
                #endif                          // Fine controllo macro
                printf ("somma = %d\n", risultato); // Stampa il risultato
                break;                          

            case 'b':                           // Caso sottrazione
                printf ("inserire il primo valore: "); // Richiede il primo valore
                scanf ("%d", &A);               // Legge il primo valore
                printf ("inserire il secondo valore: "); // Richiede il secondo valore
                scanf ("%d", &B);               // Legge il secondo valore
                #ifdef MACRO                    // Se è definita la macro
                    risultato = SOTTRAZIONE(A, B); // Sottrazione tramite macro
                #else                           
                    risultato = sottrazione(A, B); // Sottrazione tramite funzione
                #endif                          // Fine controllo macro
                printf ("sottrazione = %d\n", risultato); // Stampa risultato
                break;                          

            case 'c':                           // Caso moltiplicazione
                printf ("inserire il primo valore: "); // Richiede il primo valore
                scanf ("%d", &A);               // Legge il primo valore
                printf ("inserire il secondo valore: "); // Richiede il secondo valore
                scanf ("%d", &B);               // Legge il secondo valore
                #ifdef MACRO                    // Se è definita la macro
                    risultato = MOLTIPLICAZIONE(A, B); // Moltiplicazione macro
                #else                           
                    risultato = moltiplicazione(A, B); // Moltiplicazione funzione
                #endif                          // Fine controllo macro
                printf ("moltiplicazione = %d\n", risultato); // Stampa risultato
                break;                          

            case 'd':                           // Caso divisione
                printf ("inserire il primo valore: "); // Richiede il primo valore
                scanf ("%d", &A);               // Legge il primo valore
                printf ("inserire il secondo valore: "); // Richiede il secondo valore
                scanf ("%d", &B);               // Legge il secondo valore
                #ifdef MACRO                    // Se è definita la macro
                    risultato_div = DIVISIONE((float)A, (float)B); // Divisione macro
                #else                           
                    risultato_div = divisione((float)A, (float)B); // Divisione funzione
                #endif                          // Fine controllo macro
                printf ("divisione = %.2f\n", risultato_div); // Stampa risultato
                break;                          

            case 'e':                           // Caso sommatoria
                printf ("inserire il valore per la sommatoria: "); // Richiesta valore
                scanf ("%d", &A);               // Lettura valore
                printf ("sommatoria = %d\n", sommatoria(A)); // Stampa risultato
                break;                          

            case 'f':                           // Caso fattoriale
                printf ("inserire il valore per il fattoriale: "); // Richiesta valore
                scanf ("%d", &A);               // Lettura valore
                printf ("fattoriale = %d\n", fattoriale(A)); // Stampa risultato
                break;                          

            case 'g':                           // Caso potenza
                printf ("inserire la base: ");  // Richiede la base
                scanf ("%d", &A);               // Lettura base
                printf ("inserire l'esponente: "); // Richiede l'esponente
                scanf ("%d", &B);               // Lettura esponente
                printf ("potenza = %d\n", potenza(A, B)); // Stampa risultato
                break;                         

            case 'h':                           // Caso radice quadrata
                printf ("inserire il valore per la radice: "); // Richiesta valore
                scanf ("%lf", &ra);             // Lettura valore
                printf ("radice_quadrata = %.2lf\n", radice_q(ra)); // Stampa risultato
                break;                          

            case 'j':                           // Caso seno
                printf ("inserire l'angolo in radianti per il seno: "); // Richiesta angolo
                scanf ("%lf", &ang);            // Lettura angolo
                printf ("seno = %.2lf\n", seno(ang)); // Stampa risultato
                break;                          

            case 'k':                           // Caso coseno
                printf ("inserire l'angolo in radianti per il coseno: "); // Richiesta angolo
                scanf ("%lf", &ang);            // Lettura angolo
                printf ("coseno = %.2lf\n", coseno(ang)); // Stampa risultato
                break;                          

            case 'l':                           // Caso tangente
                printf ("inserire l'angolo in radianti per la tangente: "); // Richiesta angolo
                scanf ("%lf", &ang);            // Lettura angolo
                printf ("tangente = %.2lf\n", tangente(ang)); // Stampa risultato
                break;                          

            case 'i':                           // Caso uscita
                Fine = 1;                       // Imposta la condizione di uscita
                printf ("Arrivederci!!!\n\n");  // Messaggio finale
                break;                          

            default:                            // Caso non valido
                printf ("operazione non compresa - Riprova\n"); // Messaggio errore
        }                                       
    }while (Fine == 0);                         // Ripete finché Fine vale 0

    return 0;                                   
}                                      
