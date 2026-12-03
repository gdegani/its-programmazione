---
layout: cover
transition:
coverDate:

---

# 4 - Vettori, matrici e stringhe

Ing. Giancarlo Degani

---
level: 2

---

# Connessioni: cosa ricordi della lezione 3?

In coppia:

1. Prevedete l'output senza eseguire il programma:

```c
int total = 0;
for (int i = 1; i <= 4; i++) {
    total += i * 2;
}
printf("%d\n", total);
```

2. Che differenza c'è tra `break` e `continue`?
3. Eseguite il programma e confrontate il risultato con la previsione.

**Domanda finale:** se una macchina invia 100 misure, scrivereste 100 variabili diverse?

---
level: 2

---

# Perché abbiamo bisogno dei vettori?

Immaginiamo di dover gestire 100 letture di temperatura di un sensore:

```c
// ❌ Without arrays - IMPRACTICAL!
double temp1, temp2, temp3, temp4, temp5, temp6, temp7, temp8, temp9, temp10;
double temp11, temp12, temp13, temp14, temp15, temp16, temp17, temp18, temp19, temp20;
// ... 80 more variables!

// How do we compute the average?
double average = (temp1 + temp2 + ... + temp100) / 100;  // ❌ Impractical!
```

**Problema**: Impossibile gestire grandi quantità di dati dello stesso tipo!

---
level: 2

---

# La soluzione: Vettori (Arrays)

<<< @/snippets/example59/main.c#demo c {*}{lines:true}

**Soluzione**: Un solo nome per gestire molti valori dello stesso tipo!

---
level: 2

---

# Vettori: dichiarazione

- Variabile Scalare: contiene 1 singolo valore:

```c
type identifier = value;
int number = 3 ;
```

- Variabili vettoriali: contengono più valori dello stesso tipo:

```c
type identifier [ size ] = value;
int numbers[ 3 ] = { 0, 1, 2 };
```

- **dimensione** deve essere una costante intera, positiva, e nota al momento della compilazione
- Contengono elementi dello stesso tipo scalare ( int, double, char,… )
- L'indice è di tipo intero e non negativo
- Il primo elemento ha indice 0 (posizione)
- L'ultimo elemento ha indice N-1 ( N è la dimensione del vettore )

---
level: 2

---

# Vettori: memoria e accesso

- Gli elementi del vettore sono allocati in locazioni di memoria
contigue e successive
- Si accede ai singoli elementi indicando il nome del vettore seguito dall'indice fra parentesi quadre
- Poiché ciascun elemento del vettore è del tipo indicato nella definizione, può essere utilizzato in tutti i contesti in cui si può usare una variabile di quel tipo

<Transform :scale="1.3" >

```c
int arr[10];
scanf("%d", &arr[4]);
x = arr[4] * 5;
```

</Transform>

---
layout: two-cols
level: 2

---

# Valori scalari e vettori

- Valori scalari

```c
int j = 2
char c = ‘a’
```

- vettore di 5 elementi

```c
int numbers[5]= {1,2,3,4,5}
```

::right::

```mermaid {scale: 0.9, alt: 'A diagram'}
block-beta
    columns 5
    2 space:4
    space:5
    j space:4
    space:5
    j --> 2
    a space:4
    space:5
    c space:4
    c --> a
    space:5
    n1["1"] n2["2"] n3["3"] n4["4"] n5["5"]
    space:5
    l0["numeri[0]"] space l1["numeri[2]"] space l2["numeri[4]"]

    l0 --> n1
    l1 --> n3
    l2 --> n5
```

---
layout: two-cols
level: 2

---

# Vettori: scorrere con `for`

- I vettori possono essere attraversati agevolmente mediante un ciclo **for**
- Il nome di un vettore è usato dal compilatore come sinonimo dell’indirizzo di memoria del primo elemento del vettore
- Si “sfora” il vettore quando si accede a elementi oltre i limiti del vettore

::right::
<br>
<br>
<Transform :scale="1.3" >

<<< @/snippets/example58/main.c#demo c {*}{lines:true}

</Transform>

---
level: 2

---

# Vettori: valore massimo

## Trovare il valore massimo

<<< @/snippets/example57/main.c#demo c {*}{lines:true}

---
level: 2

---

# Vettori: inversione

## Invertire un vettore

<<< @/snippets/example56/main.c#demo c {*}{lines:true}

---
level: 2

---

# Vettori: accesso fuori dai limiti e copia

## ❌ Errore 1: Accesso fuori dai limiti

```c
int arr[10];
arr[10] = 42;  // ❌ ERROR! The last index is 9, not 10
```

## ❌ Errore 2: Tentare di copiare con =

```c
int a[5] = {1, 2, 3, 4, 5};
int b[5];
b = a;  // ❌ ERROR! Arrays cannot be copied with =
```

**Soluzione**: Usare un ciclo per copiare elemento per elemento

```c
for (int i = 0; i < 5; i++) {
    b[i] = a[i];  // ✅ Corretto
}
```

---
level: 2

---

# Vettori: array non inizializzato

## ❌ Errore 3: Array non inizializzato

```c
int arr[5];
printf("%d\n", arr[0]);  // ❌ Undefined value (garbage)
```

**Soluzione**: Inizializzare sempre gli array

```c
int arr[5] = {0};  // ✅ All elements set to 0
```

---
level: 2

---

# Esercizi

- Scrivere un programma che chieda quante letture di temperatura verranno introdotte dalla tastiera (max 100), le chieda tutte e successivamente visualizzi prima quelle sopra una soglia di allarme (50 °C) nell'ordine in cui sono state inserite e poi le altre nell'ordine inverso.
- Scrivere un programma che, date in input N misure reali, con N che al massimo vale 100, stampi quante di esse sono maggiori della media e successivamente le stampi a video

---
layout: figure-side
figureUrl: "/Sieve_of_Eratosthenes_animation.gif"
figureCaption: "source: wikipedia.org"
level: 2

---

# Il crivello di Eratostene

Il crivello di [Eratostene](https://it.wikipedia.org/wiki/Crivello_di_Eratostene) è un metodo che consente di trovare i numeri primi fino ad un certo n prefissato.

- si scrivono tutti i numeri naturali a partire da 2 fino n
- si cancellano tutti i multipli del primo numero
- si passa al successivo numero non cancellato e si ripete l'operazione con i numeri che seguono

---
level: 2

---

# Esercizio: crivello di Eratostene

Scrivere un programma che richieda un numero n positivo e, usando il crivello di Eratostene, trovi e stampi i numeri primi minori o uguali a n *(vedi esempio example08)*.

---
level: 2

---

# Soluzione crivello di Eratostene

<<< @/snippets/example08/main.c c {*}{lines:true,maxHeight:'400px'}

---
level: 2

---

# Matrici: definizione

- Sono variabili vettoriali con due dimensioni
- Definizione

```c
type identifier [ rows ] [ columns ] ;
```

- Es: matrice con 10 righe e 20 colonne:

```c
int matrix [ 10 ] [ 20 ];
```

- Gli indici di riga e colonna vanno da 0 a N-1, dove N è la dimensione
- Matrice con 5 righe ( da 0 a 4) e 10 colonne (da 0 a 9)

```c
int matrix [ 5 ][ 10 ];
```

---
level: 2

---

# Matrici: scorrere con `for`

Come per i vettori, il ciclo **for** si presta per attraversare righe e colonne:

<Transform :scale="1.3">

```c
int matrix[ROWS][COLUMNS];
for (r=0; r<ROWS; r++)
{
    for (c=0; c<COLUMNS; c++)
        printf("%d ", matrix[r][c]);
    printf("\n");
}
```

</Transform>

---
level: 2

---

# Matrici: somma di una riga

## Somma degli elementi di una riga

```c
int matrix[3][4] = {{1, 2, 3, 4}, {5, 6, 7, 8}, {9, 10, 11, 12}};
int row = 1;  // Second row
int sum = 0;

for (int c = 0; c < 4; c++) {
    sum += matrix[row][c];
}
printf("Row sum %d: %d\n", row, sum);  // Output: 26
```

---
level: 2

---

# Matrici: trasposta

## Trasposta di una matrice

<<< @/snippets/example55/main.c#demo c {*}{lines:true}

---
level: 2

---

# Matrici: diagonale principale

## Accesso alla diagonale principale

```c
int matrix[3][3] = {{1, 2, 3}, {4, 5, 6}, {7, 8, 9}};
int diag_sum = 0;

for (int i = 0; i < 3; i++) {
    diag_sum += matrix[i][i];  // Elements on the diagonal
}
printf("Diagonal sum: %d\n", diag_sum);  // Output: 15 (1+5+9)
```

---
layout: two-cols
level: 2

---

# Matrici: memoria e inizializzazione

- Le matrici sono memorizzate in un’area di memoria contigua per righe
- La matrice m\[10\]\[20\] è memorizzata come 20 vettori consecutivi di 10 elementi
- Un vettore o una matrice possono essere inizializzati elencando i valori delle singole celle della matrice o del vettore

::right::

<br>
<Transform :scale="1.3">

```c
int matrix [2][3] = {1,2,3,4,5,6};
```

</Transform>
<br>

||**0**|**1**|**2**|
|---|---|---|---|
|**0**|1|2|3|
|**1**|4|5|6|

---
level: 2

---

# Matrici: dimensioni e costanti

- Non c'è limite al numero delle dimensioni

```c
int matrix [DIM_1][DIM_2]...[DIM_N] ;
```

- Solitamente si usano costanti simboliche ( #define ) per definire le dimensioni dei vettori o delle matrici
- Non è possibile copiare o confrontare due
generici vettori (multidimensionali) usando gli
operatori = o == sui nomi dei vettori stessi

---
level: 2

---

# Caratteri: codifica ASCII

- Per memorizzare i simboli grafici corrispondenti ai caratteri bisogna associare
un numero intero a ciascuno di essi
- Lo standard ASCII definisce una codifica a 7 o 8 bit
- I caratteri ASCII sono gestiti in C con variabili di tipo **char**. ovvero numeri interi ad 8 bit
- Esempio:
<Transform :scale="1.5">

```c

char character;
char character = 'A'; // assignment with a character
char character = 65;  // assignment with the decimal ASCII code
char character = 0x41;  // assignment with the hexadecimal ASCII code
```

</Transform>

---
level: 2

---

# Caratteri: sequenze di escape

- Caratteri "speciali" sono rappresentati con le sequenze di escape, ovvero premettendo il carattere '\\':
  - \'
  - \"
  - \\?
  - \\\\

- Alcuni caratteri di controllo
  - \\n - nuova linea
  - \\r - ritorno a capo
  - \\t - tabulazione

---
level: 2

---

# Stringhe: terminatore null

- Sono vettori di **char**  terminate dal carattere **null**
- Null è un carattere speciale rappresentato con **\\0** (Ottale) o **0x00** (Esadecimale)
- Attenzione:

|Simbolo|Decimale|Esadecimale|
|---|---|---|
|Null|0|0x00|
|'0' (zero)|48|0x30|

---
level: 2

---

# Stringhe: memoria necessaria

- Poiché le stringhe sono terminate da null, una stringa di n caratteri, richiede n+1 byte di memoria.

Esempio:

|||||||||
|---|---|---|---|---|---|---|---|
|**Char**|H|e|l|l|o|!|**\0**|
|**Dec**|72|101|108|108|111|33|**0**|
|**Hex**|48|65|6C|6C|6F|21|**0**|

---
level: 2

---

# Stringhe: costanti e variabili

## Costanti

Le stringhe costanti (string literal) sono sequenze di char racchiuse da doppi apici
Esempi:

- "Ciao"
- "Hello World!"

<br>

## Variabili

- Le stringhe variabili sono vettori di char di dimensione nota al momento della compilazione.
- il vettore deve contenere anche il terminatore null.

---
level: 2

---

# Stringhe variabili: inizializzazione

- Inizializzazione

<Transform :scale="1.4">

```c
#define MAX_LENGHT 100
char str[100] = “Hello”;
char str[MAX_LENGHT+1] = {‘H’,’e’,’l’,’l’,’o’} ;
```

</Transform>
<br>

- La dimensione massima viene solitamente gestita con #define
- La lunghezza della stringa è data dal numero di caratteri fino al null escluso
- La stringa è un vettore, posso quindi usare la notazione dei vettori per accedere ai singoli caratteri
  - str\[0\] è il primo carattere
  - str\[1\] è il secondo carattere

---
level: 2

---

# Stringhe variabili: apici e copia

- Attenzione agli apici:
  - 'a' è un carattere che occupa 1 byte
  - "a" è una stringa di 2 char, il carattere 'a' ed il terminatore \0
- Come per i vettori, il nome della stringa rappresenta per il compilatore una variabile contenente l'indirizzo di memoria del primo carattere della stringa.
- Una stringa non può essere copiata con l'operatore '=', devo usare delle funzioni apposite.

---
level: 2

---

# ⚠️ Stringhe: buffer overflow

## Buffer Overflow

```c
char name[10];
// ❌ DANGER! If the user types more than 9 characters
scanf("%s", name);  // It can overwrite adjacent memory!
```

**Soluzione**: Limitare sempre la lunghezza

```c
char name[10];
scanf("%9s", name);  // ✅ Reads at most 9 characters + \0
```

---
level: 2

---

# ⚠️ Stringhe: `gets()` è pericolosa

## gets() è deprecata e PERICOLOSA!

```c
char buffer[50];
gets(buffer);  // ❌ FORBIDDEN! Removed in C11 for security reasons
```

**Problema**: `gets()` non controlla la dimensione del buffer → buffer overflow garantito!

**Soluzione**: Usare `fgets()` invece

```c
char buffer[50];
fgets(buffer, 50, stdin);  // ✅ Safe: specifies the maximum size
```

---
level: 2

---

# ⚠️ Stringhe: funzioni sicure e non sicure

## Funzioni sicure vs non sicure

| ❌ Non sicura | ✅ Alternativa sicura | Motivo |
|--------------|---------------------|---------|
| `gets(s)` | `fgets(s, size, stdin)` | gets() non controlla la dimensione |
| `strcpy(dest, src)` | `strncpy(dest, src, n)` | strcpy() non limita la copia |
| `strcat(dest, src)` | `strncat(dest, src, n)` | strcat() non limita la concatenazione |
| `sprintf(s, fmt, ...)` | `snprintf(s, n, fmt, ...)` | sprintf() non limita l'output |

**Regola d'oro**: Usare sempre le versioni con 'n' che limitano la dimensione!

---
layout: figure
figureCaption: "source: cpprefence.com"
figureUrl: /string_ctype.png
level: 2

---

# Stringhe: `ctype.h`

---
layout: figure

figureCaption: "source: cpprefence.com"

figureUrl: /string_string1.png
level: 2

---

# Stringhe: `string.h`

---
level: 2

---

# Esempio: stringhe 1

<<< @/snippets/example10/main.c c {*}{lines:true}

---
level: 2

---

# Esempio: stringhe 2

<<< @/snippets/example11/main.c c {*}{lines:true}

---
level: 2

---

# Esercizio 1: Contare le vocali

Scrivere un programma che:

- Legge una stringa da input (max 100 caratteri)
- Conta quante vocali (a, e, i, o, u) sono presenti
- Stampa il risultato

---
level: 2

---

# Esercizio 2: Invertire una stringa

Scrivere un programma che:

- Legge una stringa da input (max 100 caratteri)
- Determina la lunghezza della stringa
- Stampa i caratteri in ordine inverso (dal fine all'inizio)
- Stampa anche la stringa invertita su una sola riga

**Suggerimento**: Usa un loop che parte dalla fine della stringa verso l'inizio

---
level: 2

---

# Conclusioni: cosa porti a casa?

In coppia, senza consultare le slide, scrivete:

- tre cose che avete imparato oggi;
- una cosa che non avete ancora capito bene;
- una cosa che sapete spiegare al vostro compagno: perché un vettore di N elementi ha gli indici da 0 a N-1, e perché la stringa `"OK"` occupa 3 byte;
- una cosa che proverete nella prossima lezione.

Confrontate poi le vostre risposte con un'altra coppia.
