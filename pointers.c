#include <stdio.h>

int main(void){
    int i = 3;       // Variable deklarieren und initialisieren
    int *p = &i;     // p ist ein Pointer auf i
    int j = i;       // Wert von i wird j zugewiesen
    int k = *p;      // Dereferenzierung: k erhält den Wert von i über den Pointer

    printf("i=%d, j=%d, k=%d\n", i, j, k);
    printf("p=%p\n", (void*)p);  // Pointer-Ausgabe, cast zu void* ist Standard

    return 0;
}
