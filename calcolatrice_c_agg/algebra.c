#include <math.h>                 // Include la libreria matematica per usare sqrt, sin, cos, tan
#include "algebra.h"              // Include i prototipi delle funzioni

int somma (int A, int B){         // Definizione della funzione somma con due parametri interi
    int risultato = A + B;        // Calcola la somma tra A e B e la assegna a risultato
    return risultato;             // Restituisce il valore della somma
}                                 

int sottrazione (int A, int B){   // Definizione della funzione sottrazione
    int risultato = A - B;        // Calcola la sottrazione tra A e B
    return risultato;             // Restituisce il risultato della sottrazione
}                                 

int moltiplicazione (int A, int B){ // Definizione della funzione moltiplicazione
    int risultato = A * B;        // Calcola la moltiplicazione tra A e B
    return risultato;             // Restituisce il risultato della moltiplicazione
}                                 

float divisione (float A, float B){ // Definizione della funzione divisione con parametri float
    float risultato = A / B;      // Calcola la divisione tra A e B
    return risultato;             // Restituisce il risultato della divisione
}                                 

int sommatoria (int A){           // Definizione della funzione sommatoria
    int somma = 0;                // Inizializza la variabile somma a 0
    int i;                        // Dichiarazione della variabile contatore i
    for (i = 1; i <= A; i++) {    // Ciclo for che va da 1 ad A
        somma = somma + i;        // Aggiunge i alla variabile somma
    }                             
    return somma;                 // Restituisce il valore della sommatoria
}                                 

int fattoriale (int A){           // Definizione della funzione fattoriale
    int moltiplicazione = 1;      // Inizializza la variabile moltiplicazione a 1
    int i;                        // Dichiarazione della variabile contatore i
    for (i = 1; i <= A; i++){     // Ciclo for che va da 1 ad A
        moltiplicazione = moltiplicazione * i; // Moltiplica progressivamente i valori
    }                             
    return moltiplicazione;       // Restituisce il fattoriale calcolato
}                                 

int potenza (int A, int B){       // Definizione della funzione potenza
    int potenza = 1;              // Inizializza la variabile potenza a 1
    int i;                        // Dichiarazione della variabile contatore i
    // Corretto: il limite deve essere l'esponente B 
    for (i = 1; i <= B; i++){     // Ciclo for che esegue B moltiplicazioni
        potenza = potenza * A;    // Moltiplica il valore corrente per la base A
    }                             
    return potenza;               // Restituisce il valore della potenza
}                                 

double radice_q (double A){       // Definizione della funzione radice quadrata
    double radice = sqrt(A);      // Calcola la radice quadrata di A usando sqrt
    return radice;                // Restituisce il valore della radice quadrata
}                                 

double seno (double A){           // Definizione della funzione seno
    return sin(A);                // Restituisce il seno dell'angolo A in radianti
}                                 

double coseno (double A){         // Definizione della funzione coseno
    return cos(A);                // Restituisce il coseno dell'angolo A in radianti
}                                 

double tangente (double A){       // Definizione della funzione tangente
    return tan(A);                // Restituisce la tangente dell'angolo A in radianti
}                                 
