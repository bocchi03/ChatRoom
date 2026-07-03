//
// Created by 朱仲艺 on 2026/7/3.
//

#include "Messenge.h"
#include <iostream>

Messenge::Messenge() {
}

void Messenge::add_Mess(string Mess) {
    Messg = Mess;
}

void Messenge::add_name(string name) {
    use_name = name;
}

void Messenge::print_all() {
    cout << use_name << ":" << endl << Messg << endl;
}
