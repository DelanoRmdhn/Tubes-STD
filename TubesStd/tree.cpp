#include "tree.h"
#include <cstdlib>
#include <ctime>

void createTree(adrNode &root) {
    root = nullptr;
}

adrNode createNode(string x) {
    adrNode p = new Node;
    p->value = x;
    p->jumlahLagu = 0;
    p->left = nullptr;
    p->right = nullptr;
    return p;
}

void insertNode(adrNode &root, adrNode p) {
    if (root == nullptr) {
        root = p;
    } else if (p->value < root->value) {
        insertNode(root->left, p);
    } else {
        insertNode(root->right, p);
    }
}

adrNode searchNode(adrNode root, string x) {
    if (root == nullptr) return nullptr;
    if (root->value == x) return root;

    if (x < root->value)
        return searchNode(root->left, x);
    else
        return searchNode(root->right, x);
}

void displayTree(adrNode root) {
    if (root != nullptr) {
        cout << root->value << " ";
        displayTree(root->left);
        displayTree(root->right);
    }
}

void tambahLagu(adrNode root, string genre, string judul, string artis) {
    adrNode g = searchNode(root, genre);

    if (g == nullptr) {
        cout << "Genre tidak ditemukan.\n";
        return;
    }

    int idx = g->jumlahLagu;

    if (idx >= 50) {
        cout << "Genre penuh, tidak bisa tambah lagu.\n";
        return;
    }

    g->listLagu[idx].judul = judul;
    g->listLagu[idx].artis = artis;
    g->jumlahLagu++;

    cout << "Lagu ditambahkan.\n";
}

void playRandomByGenre(adrNode root, string genre) {
    adrNode g = searchNode(root, genre);

    if (g == nullptr) {
        cout << "Genre tidak ditemukan.\n";
        return;
    }
    if (g->jumlahLagu == 0) {
        cout << "Tidak ada lagu pada genre ini.\n";
        return;
    }

    int idx = rand() % g->jumlahLagu;

    cout << "\nMemutar: "
         << g->listLagu[idx].judul
         << " - " << g->listLagu[idx].artis << endl;
}

void playRandomByArtist(adrNode root, string artis) {
    if (root == nullptr) return;

    Lagu kumpulan[100];
    int total = 0;

    if (root->jumlahLagu > 0) {
        for (int i = 0; i < root->jumlahLagu; i++) {
            if (root->listLagu[i].artis == artis) {
                kumpulan[total] = root->listLagu[i];
                total++;
            }
        }
    }

    playRandomByArtist(root->left, artis);
    playRandomByArtist(root->right, artis);

    if (total > 0) {
        int idx = rand() % total;
        cout << "\nMemutar: "
             << kumpulan[idx].judul
             << " - " << kumpulan[idx].artis << endl;
    }
}
