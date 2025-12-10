#include "tree.h"
#include <iostream>
#include <ctime>
#include <cstdlib>
using namespace std;

int main() {
    srand(time(NULL));
    adrNode root;
    createTree(root);

    insertNode(root, createNode("Pop"));
    insertNode(root, createNode("Hipdut"));
    insertNode(root, createNode("Rock"));

    int pil;

    do {
        cout << "\n=== MENU ===\n";
        cout << "1. Tambah Genre\n";
        cout << "2. Tambah Lagu\n";
        cout << "3. Play Lagu Random per Genre\n";
        cout << "4. Play Lagu Random per Penyanyi\n";
        cout << "5. Tampilkan Tree\n";
        cout << "6. Keluar\n";
        cout << "Pilih: ";
        cin >> pil;
        cin.ignore();

        if (pil == 1) {
            string g;
            cout << "Genre baru: ";
            getline(cin, g);
            insertNode(root, createNode(g));
        }

        else if (pil == 2) {
            string g, j, a;
            cout << "Genre: ";
            getline(cin, g);
            cout << "Judul Lagu: ";
            getline(cin, j);
            cout << "Artis: ";
            getline(cin, a);
            tambahLagu(root, g, j, a);
        }

        else if (pil == 3) {
            string g;
            cout << "Genre: ";
            getline(cin, g);
            playRandomByGenre(root, g);
        }

        else if (pil == 4) {
            string a;
            cout << "Nama Penyanyi: ";
            getline(cin, a);
            playRandomByArtist(root, a);
        }

        else if (pil == 5) {
            displayTree(root);
            cout << endl;
        }

    } while (pil != 6);

    return 0;
}
