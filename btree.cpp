#include "btree.h"
#include <iostream>

using namespace std;

address alokasi(infotype x) {
  address P = new Node;
  P->info = x;
  P->left = NULL;
  P->right = NULL;
  return P;
}

void insertNode(address &root, infotype x) {
  if (root == NULL) {
    root = alokasi(x);
  } else if (x < root->info) {
    insertNode(root->left, x);
  } else if (x > root->info) {
    insertNode(root->right, x);
  }
}

address findNode(infotype x, address root) {
  if (root == NULL) {
    return NULL;
  }

  if (x == root->info) {
    return root;
  } else if (x < root->info) {
    return findNode(x, root->left);
  } else {
    return findNode(x, root->right);
  }
}

void InOrder(address root) {
  if (root != NULL) {
    InOrder(root->left);
    cout << root->info << " - ";
    InOrder(root->right);
  }
}

int hitungJumlahNode(address root) {
  if (root == NULL) {
    return 0;
  }

  return 1 + hitungJumlahNode(root->left) + hitungJumlahNode(root->right);
}

int hitungTotalInfo(address root, int start) {
  if (root == NULL) {
    return start;
  }

  start += root->info;
  start = hitungTotalInfo(root->left, start);
  start = hitungTotalInfo(root->right, start);

  return start;
}

int hitungKedalaman(address root, int start) {
  if (root == NULL) {
    return start;
  }

  int kiri = hitungKedalaman(root->left, start + 1);
  int kanan = hitungKedalaman(root->right, start + 1);

  if (kiri > kanan) {
    return kiri;
  }

  return kanan;
}