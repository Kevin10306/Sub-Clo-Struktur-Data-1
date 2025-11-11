#include "sll.h"
#include <iostream>
using namespace std;

void createNewList(List &a){
    first(a) = NIL;
}

address newElement(infotype data){
    address p = new Elmlist;
    p -> info = data;
    p -> next = NIL;
    return p;
}

address allocate(infotype x) {
    address p = new Elmlist;
    p->info = x;
    p->next = NULL;
    return p;
}

bool isEmpty(List a){
    return first(a) == NIL;
}

//Silahkan uncomment untuk meja NIM ganjil
void insertFirst(List &a, address p){
   p -> next = first(a);
    first(a) = p;
}

void insertAfter(List &a, infotype x, address p){
    //tidak wajib diisi
}

//Silahkan uncomment untuk meja NIM genap
//void insertLast(List &a, address p){
//    ...
//}

void deleteFirst(List &a, address p){
    p = first(a);
    first(a) = next(p);
    next(p) = NIL;
}

void deleteLast(List &a, address p){
    address q = first(a);
    while (next(next(q))!= NIL){
        q = next(q);
    }
    p = next(q);
    next(q) = NIL;
}

int length(List a){
    int jml = 1;
    address p = first(a);
    if (p == NIL){
        return 0;
    } else{
        while (next(p)!=NIL){
            jml++;
            p = next(p);
        }
        return jml;
    }
}

address findElement(List a, infotype x){
    address p = first(a);
    while(info(p).ID != x.ID){
        p = next(p);
    }
    return p;
}

void printList(List a){
    address p = first(a);
    if (p == NIL){
        cout << "List kosong.\n";
        return;
    }

    while (p != NIL){
        cout << "ID: " << info(p).ID << endl;
        cout << "Content: " << info(p).content << endl;
        cout << "Like: " << info(p).like << endl;
        cout << "Username: " << info(p).username << endl;
        cout << "------------------" << endl;
        p = next(p);
    }
}

//Buatkan subprogram pemisah list

void insertAscending(List &L, infotype data){
    address p = newElement(data);

    if (isEmpty(L) || data.ID < info(first(L)).ID){
        insertFirst(L, p);
        return;
    }

    address q = first(L);
    while (next(q) != NIL && info(next(q)).ID < data.ID){
        q = next(q);
    }

    next(p) = next(q);
    next(q) = p;
}

void printByUsername(List L, string username){
    address p = first(L);
    bool found = false;

    while (p != NIL){
        if (info(p).username == username){
            found = true;
            cout << "ID: " << info(p).ID << endl;
            cout << "Content: " << info(p).content << endl;
            cout << "Likes: " << info(p).like << endl;
            cout << "-------------------\n";
        }
        p = next(p);
    }

    if (!found){
        cout << "Tidak ada postingan dari user: " << username << endl;
    }
}

void printMostLiked(List L){
    if (isEmpty(L)){
        cout << "List kosong.\n";
        return;
    }

    address p = first(L);
    address maxNode = p;

    while (p != NIL){
        if (info(p).like > info(maxNode).like){
            maxNode = p;
        }
        p = next(p);
    }

    cout << "=== Postingan Terpopuler ===\n";
    cout << "ID: " << info(maxNode).ID << endl;
    cout << "Content: " << info(maxNode).content << endl;
    cout << "Likes: " << info(maxNode).like << endl;
    cout << "User: " << info(maxNode).username << endl;
}

bool updateLike(List &L, int ID, int jenis){
    address p = first(L);

    while (p != NIL){
        if (info(p).ID == ID){
            info(p).like += jenis;
            if (info(p).like < 0) info(p).like = 0;
            return true;
        }
        p = next(p);
    }
    return false;
}