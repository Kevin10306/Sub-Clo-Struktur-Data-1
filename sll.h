#ifndef SUBCLO_H
#define SUBCLO_H
#include <iostream>
#include <stdlib.h>     

#define first(L) (L).first
#define next(P) (P)->next
#define info(P) (P)->info
#define NIL NULL

using namespace std;

struct infotype{
    int ID;
    string content;
    int like;
    string username;
};

typedef struct Elmlist *address;

struct Elmlist{    
    infotype info;
    address next;
};

struct List{
    address first;
};

//deklarasi subprogram
address newElement(infotype data);
void createNewList(List &a);
address allocate (infotype x);
bool isEmpty(List a);
void insertFirst(List &a, address p);
void insertAfter(List &a, infotype x, address p);
void insertLast(List &a, address p);
void deleteFirst(List &a, address p);
void deleteLast(List &a, address p);
int length(List a);
address findElement(List a, infotype x);
void printList(List a);

//deklarasi subprogram split list
void insertAscending(List &L, infotype data);
void printByUsername(List L, string username);
void printMostLiked(List L);
bool updateLike(List &L, int ID, int jenis);

#endif