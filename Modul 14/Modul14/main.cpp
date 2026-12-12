#include "graph.h"

int main() {
    Graph G;
    CreateGraph(G);

    // Tambahkan node A sampai H sesuai Gambar 14-14
    char nodes[] = {'A', 'B', 'C', 'D', 'E', 'F', 'G', 'H'};
    for (int i = 0; i < 8; i++) {
        InsertNode(G, nodes[i]);
    }

    // Hubungkan antar-node sesuai Gambar 14-14
    ConnectNode(FindNode(G, 'A'), FindNode(G, 'B'));
    ConnectNode(FindNode(G, 'A'), FindNode(G, 'C'));
    ConnectNode(FindNode(G, 'B'), FindNode(G, 'D'));
    ConnectNode(FindNode(G, 'B'), FindNode(G, 'E'));
    ConnectNode(FindNode(G, 'C'), FindNode(G, 'F'));
    ConnectNode(FindNode(G, 'C'), FindNode(G, 'G'));
    ConnectNode(FindNode(G, 'D'), FindNode(G, 'H'));
    ConnectNode(FindNode(G, 'E'), FindNode(G, 'H'));
    ConnectNode(FindNode(G, 'F'), FindNode(G, 'H'));
    ConnectNode(FindNode(G, 'G'), FindNode(G, 'H'));

    cout << "=== Info Graph ===" << endl;
    PrintInfoGraph(G);

    adrNode startNode = FindNode(G, 'A');
    cout << "\nHasil Penelusuran DFS : ";
    PrintDFS(G, startNode);

    cout << "Hasil Penelusuran BFS : ";
    PrintBFS(G, startNode);

    return 0;
}