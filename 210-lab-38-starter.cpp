#include <iostream>
#include <fstream>
#include <string>

#include "StrBinaryTree.h"
using namespace std;

// Constants
const string FILENAME = "/Users/andrewtai/Desktop/COMSC_210/projects/210-lab-36/codes.txt";

// Fn prototypes
void testDriver();

int main() {

    //testDriver();

    // Read code file and put into BST
    StrBinaryTree codeTree;
    ifstream inFile(FILENAME);
    if (!inFile) {
        cerr << "Error opening file" << endl;
        return 1;
    }
    string code;
    while (inFile >> code) {
        codeTree.insertNode(code);
    }
    inFile.close();

    // In-order display
    cout << "In-Order Traversal of Codes:" << endl;
    codeTree.displayInOrder();


    
    return 0;
}


// Programmer functions
void testDriver() {
    StrBinaryTree testTree;
    testTree.insertNode("andrew");
    testTree.insertNode("charles");
    testTree.insertNode("billy");
    testTree.insertNode("david");

    cout << "In-Order Traversal:" << endl;
    testTree.displayInOrder();
    cout << "Pre-Order Traversal:" << endl;
    testTree.displayPreOrder();
    cout << "Post-Order Traversal:" << endl;
    testTree.displayPostOrder();

    testTree.remove("charles");
    cout << "In-Order Traversal after removing 'charles':" << endl;
    testTree.displayInOrder();
}