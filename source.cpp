#include <iostream>
#include "list.h"

using namespace std;

int main() {
    List myList;

    myList.headPush(20);
    myList.headPush(10);
    myList.tailPush(30);
    myList.tailPush(40);
    myList.print();

    cout << "Search 30: " << myList.isInList(30) << endl;
    cout << "Search 99: " << myList.isInList(99) << endl;

    cout << "Pop Head: " << myList.headPop() << endl;
    cout << "Pop Tail: " << myList.tailPop() << endl;

    myList.deleteNode(20);
    cout << "In List (20): " << myList.isInList(20) << endl;

    cout << "Is Empty: " << myList.isEmpty() << endl;
    myList.headPop();
    cout << "Is Empty: " << myList.isEmpty() << endl;

    return 0;
}