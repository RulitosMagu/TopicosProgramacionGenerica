#ifndef FUNC_H_INCLUDED
#define FUNC_H_INCLUDED
#include <stdlib.h>
//otras func
void *mbsearch(const void *base, const void *buscado, size_t ce, size_t tam,int (*cmp)(const void *, const void *));
void filter(void *vec, size_t *ce, size_t tam, int filtro(const void*));
void ssort(void* vec , size_t ce, size_t tam, int cmp(const void*, const void*));


//ejercicio 3.9
int porAsc(const void *a, const void *b);
int porDesc(const void*a, const void *b);
//ejercicio 3.10
typedef struct p{
    int dni;
    char nombre[30];
}tpersona;
int porDNI(const void *a, const void *b);
//ejercicio 3.15
void interGen(void *a, void *b , size_t tam);
//ejercicio 3.16
void* encontrarmenor(const void *vec, size_t ce, size_t tamElem, int(*comparar)(const void*, const void*));
//ejercicio 3.17
void insOrdGen(void *vec, size_t* ce, size_t tamElem, size_t maxEl, const void* elem, int(*comparar)(const void*, const void*));



void mssort(void* vec , size_t ce, size_t tam, int cmp(const void*, const void*));
void mmssort(void* vec , size_t ce, size_t tam, int cmp(const void*, const void*));
void mintergen(void *a, void* b, size_t tam);

#endif // FUNC_H_INCLUDED
