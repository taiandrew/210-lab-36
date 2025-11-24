#include <iostream>
#include <fstream>
#include <string>

#include "StrBinaryTree.h"
using namespace std;

// Constants
const string FILENAME = "/Users/andrewtai/Desktop/COMSC_210/projects/210-lab-36/codes.txt";

// Fn prototypes
void testDriver();
int userMenu();
void userInsert(StrBinaryTree &tree);
void userSearch(StrBinaryTree &tree);
void userRemove(StrBinaryTree &tree);
void userModify(StrBinaryTree &tree);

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

    // Menu loop
    int choice = 0;
    while (choice != 6) {
        choice = userMenu();
        switch (choice) {
            case 1: {
                userInsert(codeTree);
                break;
            }
            case 2: {
                userSearch(codeTree);
                break;
            }
            case 3: {
                userRemove(codeTree);
                break;
            }
            case 4: {
                userModify(codeTree);
                break;
            }
            case 5: {
                codeTree.displayInOrder();
                break;
            }
            case 6: {
                cout << "Exiting program." << endl;
                break;
            }
            default: {
                cout << "Invalid choice. Please try again." << endl;
                break;
            }
        }
    }
    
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

int userMenu() {
    // Display menu options
    // Returns user choice int
    cout << "Menu Options:" << endl;
    cout << "\t1. Insert code" << endl;
    cout << "\t2. Search for code" << endl;
    cout << "\t3. Remove code" << endl;
    cout << "\t4. Modify a code" << endl;
    cout << "\t5. Display codes in order" << endl;
    cout << "\t6. Exit" << endl;
    cout << "Choose an option (1-7): ";
    int choice;
    cin >> choice;
    return choice;
}

void userInsert(StrBinaryTree &tree) {
    // Prompts user for code to insert and calls insertNode method
    // Arg: reference to StrBinaryTree object

    string newCode;
    cout << "Enter code to insert: ";
    cin >> newCode;
    tree.insertNode(newCode);
}

void userSearch(StrBinaryTree &tree) {
    // Prompts user for code to search and calls searchNode method
    // Arg: reference to StrBinaryTree object

    string searchCode;
    cout << "Enter code to search for: ";
    cin >> searchCode;
    if (tree.searchNode(searchCode)) {
        cout << "Code found" << endl;
    } else {
        cout << "Code not found" << endl;
    }
}

void userRemove(StrBinaryTree &tree) {
    // Prompts user for code to remove and calls remove method
    // Arg: reference to StrBinaryTree object

    string removeCode;
    cout << "Enter code to remove: ";
    cin >> removeCode;
    if (tree.searchNode(removeCode)) {
        tree.remove(removeCode);
        cout << "Code removed" << endl;
    } else {
        cout << "Code not found" << endl;
    }
}

void userModify(StrBinaryTree &tree) {
    // Prompts user for code to "modify" and calls remove and insertNode methods
    // Arg: reference to StrBinaryTree object

    string oldCode, newCode;
    cout << "Enter code to modify: ";
    cin >> oldCode;
    if (tree.searchNode(oldCode)) {
        cout << "Enter new code: ";
        cin >> newCode;
        tree.remove(oldCode);
        tree.insertNode(newCode);
        cout << "Code modified" << endl;
    } else {
        cout << "Code not found" << endl;
    }
}