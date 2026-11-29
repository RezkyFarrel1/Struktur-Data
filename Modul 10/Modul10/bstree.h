#ifndef BSTREE_H
#define BSTREE_H

#define Nil NULL

typedef int infotype;
typedef struct Node *address;

struct Node {
    infotype info;
    address left;
    address right;
};

// Latihan 1: Primitif Dasar BST
address alokasi(infotype x);
void insertNode(address &root, infotype x);
address findNode(infotype x, address root);
void printInorder(address root);
void InOrder(aaddress root); // Wrapper agar sesuai pemanggilan di main.cpp modul

// Latihan 2: Fungsi Perhitungan
int hitungJumlahNode(address root);
int hitungTotalInfo(address root, int start);
int hitungKedalaman(address root, int start);

// Wrapper tambahan agar sesuai pemanggilan di Gambar 10-16 modul
int hitungNode(address root);
int hitungTotal(address root);

// Latihan 3: Traversal Pre-Order dan Post-Order
void printPreorder(address root);
void printPostorder(address root);

#endif