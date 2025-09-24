#include <iostream>
#include "src/functions.h"

using namespace std;

int main(){
    int a, b;

    cout << "Введите границы диапазона: ";
    cin >> a >> b;

    cout << "Результат: " << calc(a, b) << "\n";
}

//
// Created by dvoechnik on 24.09.2025.
//
