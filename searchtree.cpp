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

    void search(int element, Node *&parent, Node *&currentNode)
    {
        currentNode = ROOT;
        parent = nullptr;
        while ((currentNode != nullptr) && (currentNode->info != element))
        {
            parent = currentNode;
            if (element < currentNode->info)
                currentNode = currentNode->lefthild;
            else
                currentNode = currentNode->rightchild;
        }
    }

    void insert()
    {
        int x;
        cout << "Masukkan nilai: ";
        cin >> x;

        // Step 1: Alokasi memori untuk node baru
        Node *newNode = new Node();

        // Step 2: Isi nilai ke field info
        newNode->info = x;

        // Step 3: Atur left dan right child ke NULL
        newNode->lefthild = nullptr;
        newNode->rightchild = nullptr;

        // Step 4: Cari posisi parent node
        Node *parent = nullptr;
        Node *currentNode = nullptr;
        search(x, parent, currentNode);

        // Step 5: Jika parent NULL (pohon kosong)
        if (parent == nullptr)
        {
            ROOT = newNode;
            return;
        }

        // Step 6: Jika nilai lebih kecil dari parent
        if (x < parent->info)
        {
            parent->lefthild = newNode;
            return;
        }
        // Step 7: Jika nilai lebih besar dari parent
        else if (x > parent->info)
        {
            parent->rightchild = newNode;
            return;
        }
    }

    bool isEmpty()
    {
        return ROOT == nullptr;
    }

    void inorder(Node *ptr)
    {
        if (ptr == nullptr)
            return;

        inorder(ptr->lefthild);
        cout << ptr->info << " ";
        inorder(ptr->rightchild);
    }

    // PENTING: Fungsi preorder dan postorder dimasukkan ke dalam kelas BinaryTree
    void preorder(Node *ptr)
    {
        if (ptr == nullptr)
            return;

        cout << ptr->info << " ";
        preorder(ptr->lefthild);
        preorder(ptr->rightchild);
    }

    void postorder(Node *ptr)
    {
        if (ptr == nullptr)
            return;

        postorder(ptr->lefthild);
        postorder(ptr->rightchild);
        cout << ptr->info << " ";
    }
};

int main()
{
    BinaryTree obj;
    while (true)
    {
        cout << "\nMenu:" << endl;
        cout << "1. Implement insert operation" << endl;
        cout << "2. Implement inorder traversal" << endl;
        cout << "3. Implement preorder traversal" << endl;
        cout << "4. Implement postorder traversal" << endl;
        cout << "5. Exit" << endl;
        cout << "\nEnter your choice: ";
        
        char ch;
        cin >> ch;
        
        switch (ch)
        {
            case '1':
            {
                // Berdasarkan gambar dan fungsi insert() Anda yang menggunakan integer:
                obj.insert();
                break;
            }
            case '2':
            {
                if (obj.isEmpty()) {
                    cout << "Tree is empty" << endl;
                } else {
                    obj.inorder(obj.ROOT);
                    cout << endl;
                }
                break;
            }
            case '3':
            {
                if (obj.isEmpty()) {
                    cout << "Tree is empty" << endl;
                } else {
                    obj.preorder(obj.ROOT);
                    cout << endl;
                }
                break;
            }
            case '4':
            {
                if (obj.isEmpty()) {
                    cout << "Tree is empty" << endl;
                } else {
                    obj.postorder(obj.ROOT);
                    cout << endl;
                }
                break;
            }
            case '5':
            {
                return 0;
            }
            default:
            {
                cout << "Invalid option" << endl;
                break;
            }
        }
    }
}