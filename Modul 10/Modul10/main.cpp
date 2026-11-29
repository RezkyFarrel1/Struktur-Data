#include <iostream>
#include "bstree.h"

using namespace std;

int main() {
    cout << "Hello World!" << endl;
    address root = Nil;

    // Input sesuai Gambar 10-14 dan 10-16
    insertNode(root, 1);
    insertNode(root, 2);
    insertNode(root, 6);
    insertNode(root, 4);
    insertNode(root, 5);
    insertNode(root, 3);
    insertNode(root, 6);
    insertNode(root, 7);

    // Latihan 1: Output In-Order
    cout << "In-Order   : ";
    InOrder(root);
    cout << "\n";

    // Latihan 2: Kedalaman, Jumlah Node, dan Total Info
    cout << "kedalaman  : " << hitungKedalaman(root, 0) << endl;
    cout << "jumlah Node: " << hitungNode(root) << endl;
    cout << "total      : " << hitungTotal(root) << endl;

    // Latihan 3: Output Pre-Order dan Post-Order
    cout << "Pre-Order  : ";
    printPreorder(root);
    cout << "\n";

    cout << "Post-Order : ";
    printPostorder(root);
    cout << "\n";

    return 0;
}