#include "functions.h"

int bin_ones(int a){
    int c {0};
    do{
        c += a % 2 == 1 ? 1 : 0;
        a /= 2;
    }
    while (a > 0);
    return c;
}

int calc(int a, int b){
    int rez {0};
    for (int i = a; i <= b; ++i){
        rez += bin_ones(i);
    }
    return rez;
}

//
// Created by dvoechnik on 24.09.2025.
//
