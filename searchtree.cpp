#include <iostream>
#include <string>
using namespace std;

class Node
{
public:
    int info;
    Node *lefthild;   // Tetap menggunakan 'lefthild' sesuai struktur awal Anda
Node *rightchild;


// Constructor
    Node()
    {
        lefthild = nullptr;   // Inisialisasi left child ke null
        rightchild = nullptr; // Inisialisasi right child ke null
    }
};

class BinaryTree
{
public:
    Node *ROOT;
    
BinaryTree()
    {
        ROOT = nullptr; // Inisialisasi Root ke Null
    }

};