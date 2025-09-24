#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Definition des Node-Typs
typedef struct Node {
    char label[32];          // String (max. 31 Zeichen + '\0')
    struct Node *left;       // Zeiger auf linken Teilbaum
    struct Node *right;      // Zeiger auf rechten Teilbaum
} Node;

// Hilfsfunktion: neuen Knoten erstellen
Node* createNode(const char *label) { // Neues Node-Element erstellen
    Node *node = (Node*)malloc(sizeof(Node)); // Dynamische Speicherallokation
    if (node == NULL) {
        perror("malloc failed"); // Fehlerbehandlung
        exit(1); // Programm beenden bei Fehler
    }
    strncpy(node->label, label, sizeof(node->label) - 1);
    node->label[sizeof(node->label) - 1] = '\0'; // String sicher terminieren
    node->left = NULL; // Linken und rechten Zeiger initialisieren
    node->right = NULL; 
    return node;
}

// Baum freigeben (rekursiv)
void freeTree(Node *root) {
    if (root == NULL) return;  // Basisfall
    freeTree(root->left); // Rekursiver Abstieg
    freeTree(root->right); // Rekursiver Abstieg
    free(root); // Knoten freigeben
}

int main() {
    // Baum mit 3 Blättern erstellen
    Node *root = createNode("Root"); // Wurzelknoten
    root->left = createNode("Left Leaf"); // Linkes Blatt
    root->right = createNode("Right Leaf"); // Rechtes Blatt

    // Ausgabe
    printf("Root: %s\n", root->label); // Zugriff auf struct über Pointer
    printf(" Left: %s\n", root->left->label); // Zugriff auf struct über Pointer
    printf(" Right: %s\n", root->right->label); // Zugriff auf struct über Pointer

    // Speicher wieder freigeben
    freeTree(root); 

    return 0;
}
