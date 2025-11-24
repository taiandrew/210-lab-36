#include <iostream>
#include <fstream>
#include <string>

#include "StrBinaryTree.h"
using namespace std;

// Fn prototypes
void testDriver();

int main() {

    testDriver();

    StrBinaryTree codeTree;
    
    return 0;
}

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
}