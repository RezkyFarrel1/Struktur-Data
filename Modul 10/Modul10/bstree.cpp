#include <iostream>
#include "bstree.h"

using namespace std;

// ==================== LATIHAN 1 ====================

address alokasi(infotype x) {
    address P = new Node;
    if (P != Nil) {
        P->info = x;
        P->left = Nil;
        P->right = Nil;
    }
    return P;
}

void insertNode(address &root, infotype x) {
    if (root == Nil) {
        root = alokasi(x);
    } else if (x < root->info) {
        insertNode(root->left, x);
    } else if (x > root->info) {
        insertNode(root->right, x);
    }
    // Jika x == root->info (duplikat), node tidak dimasukkan lagi sesuai sifat BST
}

address findNode(infotype x, address root) {
    if (root == Nil) {
        return Nil;
    }
    if (x == root->info) {
        return root;
    } else if (x < root->info) {
        return findNode(x, root->left);
    } else {
        return findNode(x, root->right);
    }
}

void printInorder(address root) {
    if (root != Nil) {
        printInorder(root->left);
        cout << root->info << "-";
        printInorder(root->right);
    }
}

void InOrder(address root) {
    printInorder(root);
}

// ==================== LATIHAN 2 ====================

int hitungJumlahNode(address root) {
    if (root == Nil) {
        return 0;
    }
    return 1 + hitungJumlahNode(root->left) + hitungJumlahNode(root->right);
}

int hitungTotalInfo(address root, int start) {
    if (root == Nil) {
        return start;
    }
    // Menjumlahkan info node saat ini dengan hasil dari subtree kiri dan kanan
    int totalKiri = hitungTotalInfo(root->left, 0);
    int totalKanan = hitungTotalInfo(root->right, 0);
    return start + root->info + totalKiri + totalKanan;
}

int hitungKedalaman(address root, int start) {
    if (root == Nil) {
        return start;
    }
    int kedalamanKiri = hitungKedalaman(root->left, start + 1);
    int kedalamanKanan = hitungKedalaman(root->right, start + 1);
    
    if (kedalamanKiri > kedalamanKanan) {
        return kedalamanKiri;
    } else {
        return kedalamanKanan;
    }
}

// Wrapper fungsi sesuai contoh main pada Gambar 10-16
int hitungNode(address root) {
    return hitungJumlahNode(root);
}

int hitungTotal(address root) {
    return hitungTotalInfo(root, 0);
}

// ==================== LATIHAN 3 ====================

void printPreorder(address root) {
    if (root != Nil) {
        cout << root->info << "-";
        printPreorder(root->left);
        printPreorder(root->right);
    }
}

void printPostorder(address root) {
    if (root != Nil) {
        printPostorder(root->left);
        printPostorder(root->right);
        cout << root->info << "-";
    }
}