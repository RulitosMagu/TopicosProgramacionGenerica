#include "func.h"
#include <stdlib.h>
#include <string.h>
//otras funciones
void *mbsearch(const void *base, const void *buscado, size_t ce, size_t tam,int (*cmp)(const void *, const void *)){

   size_t pm;

   while(ce>0){
        pm= ce/2;
        const void *midelem = (const char*)base + (pm*tam);
        int res = cmp(midelem, buscado);

          if(res==0)
            return (void*)midelem;
          else if(res<0){
                base = (const char*)midelem+tam;
                ce = ce-pm-1;
          }

          else if(res>0)
            ce = pm;

   }



   return NULL;



}


void filter(void *vec, size_t *ce, size_t tam, int filtro(const void*)){
    void *pl = vec;
    void *pe = vec;
    int contelim =0;
    size_t i;
    for(i=0; i<*ce; i++){
        if(filtro(pl)){
            memcpy(pe,pl,tam);
            pe+=tam;
        }else{
            contelim++;
        }

        pl+=tam;
    }

    *ce = (*ce)-contelim;

}

void ssort(void* vec , size_t ce, size_t tam, int cmp(const void*, const void*)){
    char *pl = (char *)vec;
    char *pf = pl + ce * tam;

    for (char *pe = pl; pe < pf - tam; pe += tam) {
        char *pmin = pe;


        for (char *pj = pe + tam; pj < pf; pj += tam) {
            if (cmp(pj, pmin) < 0)
                pmin = pj;
        }


        if (pmin != pe) {
            interGen(pe,pmin,tam);
        }

    }

}
void mintergen(void *a, void* b, size_t tam){

    int i =0;
    char aux;
    for(i=0;i<tam;i++){
        aux = *(char*)a;
        *(char*)a = *(char*)b;
        *(char*)b = aux;
        a++;
        b++;

    }
}


void mmssort(void* vec , size_t ce, size_t tam, int cmp(const void*, const void*)){
    char *pl = (char*)vec; //puntero lectura al primer elemento

    for(int i=0; i< ce-1; i++){
        char *pmin = pl + (i*tam); //elemento actual o "minimo" a comparar
        char *pe = pl +tam + (i*tam); //elemento siguiente al actual

        for(int j=i+1; j<ce; j++){
            int res = cmp(pe,pmin);
            if(res <0){
                pmin = pe;
            }
            pe+=tam;


        }
        if(pmin!=pl + i*tam)
            mintergen(pl+(i*tam),pmin,tam);

    }


}





//ej 3.9
int porAsc(const void *a, const void *b){

    if(*(int*)a<*(int*)b)
        return -1;
    else if(*(int*)a>*(int*)b)
        return 1;
    else
        return 0;

}
int porDesc(const void*a, const void *b){
    if(*(int*)a<*(int*)b)
        return 1;
    else if(*(int*)a>*(int*)b)
        return -1;
    else
        return 0;

}

//ej 3.10
int porDNI(const void *a, const void *b){
    const tpersona *pA = (const tpersona*)a;
    const tpersona *pB = (const tpersona*)b;

    if(pA->dni < pB->dni)
        return -1;
    else if(pA->dni > pB->dni)
        return 1;
    else
        return 0;

}

//ej 3.15
void interGen(void *a, void *b , size_t tam){

    char aux;
    for(int i=0; i<tam ;i++){
        aux = *(char*)a;
        *(char*)a = *(char*)b;
        *(char*)b = aux;
        a++;
        b++;
    }


}
//ejercicio 3.16
void* encontrarmenor(const void *vec, size_t ce, size_t tamElem, int(*comparar)(const void*, const void*)){
    if(ce==0 || vec== NULL)
        return NULL;

    const unsigned char *p = (const unsigned char*)vec;
    const unsigned char *menor= p;

    for(size_t i=1; i<ce;i++){
        const unsigned char *act = p +(i*tamElem);

        if(comparar(act,menor)<0)
            menor=act;
    }

    return (void*)menor;



}

//ejercicio 3.17
void insOrdGen(void *vec, size_t* ce, size_t tamElem, size_t maxEl, const void* elem, int(*comparar)(const void*, const void*)){

    //primero convertir a char para operar en la menor medida posible
    unsigned char *p = (unsigned char*)vec;
    unsigned char *pos = p +((*ce) * tamElem);
    const unsigned char *ini =  p; //posicion inicial asi no perdemos a donde tiene q volver el vector

    while(pos>ini){
        unsigned char *antEl = pos - tamElem;

        if(comparar(antEl, elem)>0){
            memcpy(pos,antEl, tamElem);
            pos = antEl;
        }else
            break;
    }

    memcpy(pos,elem,tamElem);

    (*ce) = (*ce)==maxEl? (*ce): (*ce)+1;



}
