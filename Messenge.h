//
// Created by 朱仲艺 on 2026/7/3.
//

#ifndef CHAT_MESSENGE_H
#define CHAT_MESSENGE_H
#include <string>
using namespace std;


class Messenge {
private:
    string use_name;
    string Messg;
public:
    Messenge();
    void add_name(string name);
    void add_Mess(string Mess);
    void print_all();

};


#endif //CHAT_MESSENGE_H