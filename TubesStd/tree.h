#ifndef TREE_H_INCLUDED
#define TREE_H_INCLUDED

#include <iostream>
#include <string>
using namespace std;

typedef struct Node *adrNode;

struct Lagu {
    string judul;
    string artis;
};

struct Node {
    string value;
    Lagu listLagu[50];
    int jumlahLagu;
    adrNode left;
    adrNode right;
};

void createTree(adrNode &root);
adrNode createNode(string x);
void insertNode(adrNode &root, adrNode p);
adrNode searchNode(adrNode root, string x);
void displayTree(adrNode root);

void tambahLagu(adrNode root, string genre, string judul, string artis);
void playRandomByGenre(adrNode root, string genre);
void playRandomByArtist(adrNode root, string artis);

#endif
