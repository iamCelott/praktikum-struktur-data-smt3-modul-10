// Dharma Chandra Viriya
// S1IF-13-02
// 109082500052
#include "btree.h"
#include <iostream>

using namespace std;

int main() {
  address root = NULL;

  insertNode(root, 1);
  insertNode(root, 2);
  insertNode(root, 6);
  insertNode(root, 4);
  insertNode(root, 5);
  insertNode(root, 3);
  insertNode(root, 6);
  insertNode(root, 7);

  InOrder(root);
  cout << endl;

  cout << "kedalaman : " << hitungKedalaman(root, 0) << endl;
  cout << "jumlah node : " << hitungJumlahNode(root) << endl;
  cout << "total : " << hitungTotalInfo(root, 0) << endl;

  return 0;
}