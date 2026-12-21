---
layout: cover
transition:
coverDate:

---

# 4 - Vettori, matrici, stringhe e funzioni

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

- Variabile scalare: contiene un solo valore

```c
type identifier = value;
int number = 3;
```

- Vettore: contiene più valori dello stesso tipo

```c
type identifier[size] = {values};
int numbers[3] = {0, 1, 2};
```

- `size` è una costante intera positiva, nota al momento della compilazione
- Gli elementi sono tutti dello stesso tipo (`int`, `double`, `char`...)
- L'indice è un intero non negativo: il primo elemento ha indice 0, l'ultimo N-1 (N è la dimensione)

---
level: 2

---

# Vettori: memoria e accesso

- Gli elementi del vettore sono allocati in locazioni di memoria
contigue e successive
- Si accede ai singoli elementi indicando il nome del vettore seguito dall'indice fra parentesi quadre
- Poiché ciascun elemento del vettore è del tipo indicato nella definizione, può essere utilizzato in tutti i contesti in cui si può usare una variabile di quel tipo

```c
int arr[10], x;
scanf("%d", &arr[4]);
x = arr[4] * 5;
```

---
layout: two-cols
level: 2

---

# Valori scalari e vettori

- Valori scalari

```c
int j = 2;
char c = 'a';
```

- Vettore di 5 elementi

```c
int numbers[5] = {1, 2, 3, 4, 5};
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
    l0["numbers[0]"] space l1["numbers[2]"] space l2["numbers[4]"]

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
- Il nome di un vettore è usato dal compilatore come sinonimo dell'indirizzo di memoria del primo elemento
- Si "sfora" il vettore quando si accede a elementi oltre i suoi limiti

::right::

<<< @/snippets/example58/main.c#demo c {*}{lines:true}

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
    b[i] = a[i];  // ✅ Correct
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
layout: two-cols
level: 2

---

# Esercizio: letture sopra la soglia

1. Chiedi quante letture acquisire, da 1 a 100, finché il numero non è valido
2. Leggi le temperature in un vettore
3. Stampa prima quelle sopra 50 °C, nell'ordine di inserimento
4. Poi stampa le altre, in ordine inverso

::right::

```text
Number of readings (1-100): 5
Reading 1: 45.0
Reading 2: 52.5
Reading 3: 38.0
Reading 4: 61.0
Reading 5: 49.5
Above 50.0: 52.5 61.0
Others, reverse order: 49.5 38.0 45.0
```

---
layout: two-cols
level: 2

---

# Esercizio: misure sopra la media

1. Chiedi il numero di misure, da 1 a 100, come nell'esercizio precedente
2. Leggi le misure in un vettore e calcola la media
3. Conta le misure maggiori della media e stampale

Serve il vettore: la media si conosce solo dopo aver letto tutte le misure.

::right::

```text
Number of readings (1-100): 5
Reading 1: 20.0
Reading 2: 25.0
Reading 3: 30.0
Reading 4: 18.0
Reading 5: 22.0
Average: 23.0
Above the average: 2
25.0 30.0
```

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

```c
#define ROWS 3
#define COLUMNS 4
int matrix[ROWS][COLUMNS] = {0};
for (int r = 0; r < ROWS; r++) {
    for (int c = 0; c < COLUMNS; c++) {
        printf("%d ", matrix[r][c]);
    }
    printf("\n");  // end of the row
}
```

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

- Le matrici sono memorizzate in un'area di memoria contigua, per righe
- La matrice `m[10][20]` è memorizzata come 10 righe consecutive di 20 elementi
- Una matrice si inizializza elencando i valori delle celle, riga per riga

::right::

```c
int matrix[2][3] = {{1, 2, 3}, {4, 5, 6}};
int same[2][3] = {1, 2, 3, 4, 5, 6};
```

| Riga | Colonna 0 | Colonna 1 | Colonna 2 |
| --- | --- | --- | --- |
| **0** | 1 | 2 | 3 |
| **1** | 4 | 5 | 6 |

---
level: 2

---

# Matrici: dimensioni e costanti

- Non c'è limite al numero delle dimensioni

```c
int cube[DIM_1][DIM_2][DIM_3];
```

- Le dimensioni si definiscono di solito con costanti simboliche

```c
#define MACHINES 4
#define SHIFTS 3
int pieces[MACHINES][SHIFTS];
```

- Vettori e matrici non si copiano né si confrontano con `=` o `==` sui loro nomi: serve un ciclo

---
layout: two-cols
level: 2

---

# Esercizio: produzione per macchina e turno

Quattro macchine, tre turni: i pezzi prodotti stanno in `int pieces[4][3]`.

1. Leggi i pezzi di ogni macchina, una riga per macchina
2. Stampa il totale di ogni macchina (righe) e di ogni turno (colonne)
3. Stampa la macchina che ha prodotto di più

::right::

```text
Machine 1, pieces in 3 shifts: 120 130 125
Machine 2, pieces in 3 shifts: 110 115 120
Machine 3, pieces in 3 shifts: 135 128 132
Machine 4, pieces in 3 shifts: 118 122 119
Machine totals: 375 345 395 359
Shift totals: 483 495 496
Best machine: 3
```

**Suggerimento:** il totale di un turno somma una colonna: l'indice esterno è la colonna.

---
level: 2

---

# Caratteri: codifica ASCII

- Per memorizzare i caratteri si associa un numero intero a ciascuno di essi
- Lo standard ASCII usa 7 bit (128 caratteri); le estensioni a 8 bit arrivano a 256
- In C i caratteri sono variabili di tipo `char`, cioè interi a 8 bit
- Esempio:

```c
char c1 = 'A';   // the character
char c2 = 65;    // its decimal ASCII code
char c3 = 0x41;  // its hexadecimal ASCII code
// c1, c2 and c3 hold the same value
```

---
level: 2

---

# Caratteri: sequenze di escape

I caratteri speciali si scrivono con una sequenza di escape, che comincia con `\`:

| Sequenza | Significato |
| --- | --- |
| `\'` | apice |
| `\"` | virgolette |
| `\\` | backslash |
| `\n` | nuova riga |
| `\r` | ritorno a capo |
| `\t` | tabulazione |
| `\0` | carattere null (fine stringa) |

---
level: 2

---

# Stringhe: terminatore null

- Le stringhe sono vettori di `char` terminati dal carattere null
- Null si scrive `'\0'` (ottale) o `0x00` (esadecimale)
- Attenzione a non confonderlo con la cifra `'0'`:

|Simbolo|Decimale|Esadecimale|
|---|---|---|
|Null|0|0x00|
|'0' (zero)|48|0x30|

---
level: 2

---

# Stringhe: memoria necessaria

Poiché le stringhe sono terminate da null, una stringa di n caratteri richiede n+1 byte di memoria.

Esempio: `"Hello!"` ha 6 caratteri e occupa 7 byte.

| Carattere | H | e | l | l | o | ! | `\0` |
| --- | --- | --- | --- | --- | --- | --- | --- |
| **Decimale** | 72 | 101 | 108 | 108 | 111 | 33 | **0** |
| **Esadecimale** | 48 | 65 | 6C | 6C | 6F | 21 | **00** |

---
level: 2

---

# Stringhe: costanti e variabili

## Costanti

Le stringhe costanti (string literal) sono sequenze di caratteri tra doppi apici. Esempi:

- "Ciao"
- "Hello World!"

<br>

## Variabili

- Le stringhe variabili sono vettori di `char` di dimensione nota al momento della compilazione
- Il vettore deve contenere anche il terminatore null

---
level: 2

---

# Stringhe variabili: inizializzazione

```c
#define MAX_LENGTH 100
char message[MAX_LENGTH + 1] = "Hello";
char unit[3] = {'m', 'm', '\0'};  // same as "mm"
```

- La dimensione massima si definisce di solito con `#define`, più 1 per il null
- La lunghezza della stringa è il numero di caratteri prima del null
- La stringa è un vettore: si accede ai singoli caratteri con l'indice
  - `message[0]` è il primo carattere, `'H'`
  - `message[1]` è il secondo carattere, `'e'`

---
level: 2

---

# Stringhe variabili: apici e copia

- Attenzione agli apici:
  - 'a' è un carattere che occupa 1 byte
  - "a" è una stringa di 2 char, il carattere 'a' ed il terminatore \0
- Come per i vettori, il nome della stringa rappresenta per il compilatore una variabile contenente l'indirizzo di memoria del primo carattere della stringa.
- Una stringa non si copia con l'operatore `=`: si usano funzioni apposite, come `strncpy`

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

`strncpy` non aggiunge il `'\0'` se la sorgente è troppo lunga: va scritto a mano nell'ultima cella.

---
layout: figure
figureCaption: "source: cppreference.com"
figureUrl: /string_ctype.png
level: 2

---

# Stringhe: `ctype.h`

---
layout: figure
figureCaption: "source: cppreference.com"
figureUrl: /string_string1.png
level: 2

---

# Stringhe: `string.h`

---
level: 2

---

# Esempio: lunghezza, concatenazione e copia

<<< @/snippets/example10/main.c c {*}{lines:true}

---
level: 2

---

# Esempio: lettura e caratteri di una stringa

<<< @/snippets/example11/main.c c {*}{lines:true}

---
level: 2

---

# Esercizio: controllo del codice pezzo

Un codice pezzo valido ha 6 caratteri: due lettere maiuscole e quattro cifre, come `AB1234`.

1. Leggi il codice con `scanf("%20s", code)`
2. Conta lettere, cifre e altri caratteri con `isalpha` e `isdigit` (`ctype.h`)
3. Controlla la regola con `isupper` e `isdigit` e stampa `Valid code` o `Invalid code`

```text
Part code: AB-123
Length: 6
Letters: 2  Digits: 3  Others: 1
Invalid code
```

---
level: 2

---

# Esercizio: numero di serie al contrario

Il lettore legge l'etichetta capovolta: il numero di serie arriva al contrario.

1. Leggi l'etichetta, al massimo 20 caratteri
2. Calcola la lunghezza con un ciclo che si ferma al `'\0'`, senza `strlen`
3. Copia i caratteri in ordine inverso in un secondo vettore e aggiungi il `'\0'`
4. Stampa la lunghezza e il numero di serie

```text
Label: 7X6202NS
Length: 8
Serial number: SN2026X7
```

---
level: 2

---

# Funzioni in C

## Perché usare le funzioni?

- **Riutilizzo** del codice
- **Modularità**: dividere problemi complessi in parti più semplici
- **Leggibilità**: codice più chiaro e organizzato
- **Manutenibilità**: più facile correggere e aggiornare

Avete già usato funzioni scritte da altri: `printf`, `scanf`, `strlen`, `isdigit`.
Ora impariamo a scriverne di nostre.

---
level: 2

---

# Struttura di un programma C

<<< @/snippets/example67/main.c#demo c {*}{lines:true}

---
level: 2

---

# Dichiarazione vs Definizione

## Dichiarazione (prototipo)

Indica al compilatore **come** chiamare la funzione (firma):

```c
float triangle_area(float base, float height);
```

## Definizione

Fornisce il **corpo** della funzione (implementazione):

```c
float triangle_area(float base, float height) {
    return base * height / 2.0f;
}
```

## Regola

Una funzione deve essere **dichiarata o definita** prima di essere chiamata

---
layout: two-cols
level: 2

---

# Esempio: dichiarazione e definizione

<<< @/snippets/example66/main.c#declarations c {*}{lines:true}

::right::

<<< @/snippets/example66/main.c#definitions c {*}{lines:true}

---
level: 2

---

# Componenti di una funzione

```c
return_type function_name(param_type1 param1, param_type2 param2) {
    // Function body
    return value;  // Optional for void
}
```

| Componente | Descrizione |
|------------|-------------|
| `return_type` | Tipo del valore restituito (`int`, `float`, `void`, ecc.) |
| `function_name` | Identificatore della funzione |
| parametri | Lista di input (può essere vuota) |
| corpo | Blocco di istruzioni tra `{` e `}` |
| `return` | Valore restituito (obbligatorio se il tipo non è `void`) |

---
layout: two-cols
level: 2

---

# Chiamata di funzione

<<< @/snippets/example65/main.c#demo c {*}{lines:true}

::right::

**Output:**

```text
The square of 5 is 25
The square of 7 is 49
```

- Il chiamante si **ferma** finché la funzione non termina
- Il **valore di ritorno** si può salvare in una variabile o usare direttamente

---
layout: two-cols
level: 2

---

# Variabili locali

<<< @/snippets/example64/main.c#demo c {*}{lines:true}

::right::

Le variabili dichiarate dentro una funzione sono **locali**: esistono solo lì.

**Output:**

```text
main: x = 5
function_a: x = 10
function_b: x = 20
main: x = 5
```

---
layout: two-cols
level: 2

---

# Passaggio per valore

In C, i parametri sono passati **per valore** (copia):

<<< @/snippets/example63/main.c#demo c {*}{lines:true}

::right::

**Output:**

```text
Before: x = 5
Inside the function: n = 6
After: x = 5
```

La funzione modifica solo la **copia** del parametro, non l'originale!

---
layout: two-cols
level: 2

---

# Funzioni `void`

Una funzione `void` non restituisce un valore: esegue solo delle azioni, come stampare.

<<< @/snippets/example60/main.c#demo c {*}{lines:true}

::right::

**Output:**

```text
====================
Sensor 1: 21.5
Sensor 2: 23.0
====================
```

---
layout: two-cols
level: 2

---

# `return` anticipato

<<< @/snippets/example84/main.c#demo c {*}{lines:true}

::right::

**Output:**

```text
2 3 5 7
```

- `return` termina subito la funzione: le righe dopo non vengono eseguite
- Appena trova un divisore, `is_prime` restituisce 0 senza finire il ciclo
- Non servono `break` né una variabile `found`, come nell'esercizio "verifica numero primo" della lezione 3

---
level: 2

---

# Errori comuni con le funzioni

| Errore | Cosa succede |
| --- | --- |
| Chiamare la funzione prima di dichiararla | Il compilatore segnala `implicit declaration`: errore o warning, secondo la versione |
| Funzione `int` senza `return` | Compila con un warning, ma il valore restituito è casuale |
| Ignorare il valore restituito: `square(x);` | Nessun errore, ma il risultato si perde |
| Passare `7.8` a un parametro `int` | Il valore diventa `7`, senza errori né warning |
| Cambiare un parametro per cambiare la variabile del chiamante | Cambia solo la copia |

Leggete sempre i warning: spesso indicano un errore vero.

---
layout: two-cols
level: 2

---

# Errori comuni: prevedete l'output

<<< @/snippets/example85/main.c#demo c {*}{lines:true}

::right::

In coppia, senza eseguire il programma:

1. Che cosa stampa?
2. Che cosa succede al risultato di `half(10)`?
3. Eseguite il programma e confrontate.

<!--
Answer: it prints 3. The double 7.8 becomes the int 7 when it is passed to half(), and 7 / 2 is 3 in integer division.
The result of half(10) is computed and then lost, because nobody stores or prints it.
-->

---
level: 2

---

# Il debugger dentro le funzioni

In OnlineGDB:

1. **Breakpoint**: clic a sinistra del numero della riga con la chiamata
2. **Debug**, poi **start** nella *Debug Console*
3. Sulla riga della chiamata:
   - **step into**: entra nella funzione
   - **step over**: esegue la chiamata senza entrare
   - **step out**: finisce la funzione e torna al chiamante
4. **Call Stack**: le funzioni in corso, la più recente in alto
5. **Local Variables**: solo le variabili della funzione in cui vi trovate

---
layout: figure-side
figureUrl: "/onlinegdb_debug_function.jpg"
figureCaption: "source: onlinegdb.com"
level: 2

---

# Il debugger: dentro `deviation()`

Dopo **step into** sulla riga 16:

- **Call Stack**: `deviation` sopra `main`, che l'ha chiamata
- **Local Variables**: solo `diff = -60`; le variabili del `main` non si vedono
- La console mostra le copie ricevute dalla funzione

In coppia: usate **step into** nell'esercizio che segue.

---
layout: two-cols
level: 2

---

# Esercizio: controllo dimensionale dei pezzi

Diametri in micrometri (um), con una tolleranza.

1. Leggi nominale, tolleranza e numero di pezzi (1-100, finché non è valido)
2. Scrivi `deviation()`: lo scostamento in valore assoluto
3. Scrivi `is_good()`: 1 se lo scostamento non supera la tolleranza
4. Scrivi `print_part()` e conta i pezzi buoni

::right::

```text
Nominal (um): 20000
Tolerance (um): 50
Parts (1-100): 3
Part 1 (um): 20030
Part 1: deviation 30 OK
Part 2 (um): 19940
Part 2: deviation 60 REJECTED
Part 3 (um): 20050
Part 3: deviation 50 OK
Good parts: 2 of 3
```

---
level: 2

---

# Conclusioni: cosa porti a casa?

In coppia, senza consultare le slide, scrivete:

- tre cose che avete imparato oggi;
- una cosa che non avete ancora capito bene;
- una cosa che sapete spiegare al vostro compagno: perché un vettore di N elementi ha gli indici da 0 a N-1, e perché una funzione non può cambiare la variabile che le passate;
- una cosa che proverete nella prossima lezione.

Confrontate poi le vostre risposte con un'altra coppia.
