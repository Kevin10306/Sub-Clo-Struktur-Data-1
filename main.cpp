#include "sll.h"
#include <iostream>
using namespace std;

int main() {
    List a;
    createNewList(a);

    infotype data;
    address p;

    infotype post1 = {1, "Hello World", 10, "user1"};
    infotype post2 = {2, "Learning C++", 20, "user2"};
    infotype post3 = {3, "Data Structures", 15, "user3"};
    infotype post4 = {4, "Linked Lists", 25, "user4"};
    
    insertAscending(a, post1);
    insertAscending(a, post2);
    insertAscending(a, post3);
    insertAscending(a, post4);

    cout << "=== Semua Postingan ===\n";
    printList(a);

        cout << "\n=== Postingan user1 ===\n";
    printByUsername(a, "user1");

    cout << "\n=== Postingan Like Terbanyak ===\n";
    printMostLiked(a);

    cout << "\n=== Update Like ID = 2 (+1) ===\n";
    updateLike(a, 2, 1);
    printList(a);
}