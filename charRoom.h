//
// Created by 朱仲艺 on 2026/7/1.
//

#ifndef CHAT_CHARROOM_H
#define CHAT_CHARROOM_H
#include <vector>
#include <string>
using namespace std;
#include "Messenge.h"

void prin(char c, int num);
void show_Menu();

class charRoom {
private:
    vector<string> UserName;
    vector<Messenge> History;

public:
    charRoom();

    void Reg_in();
    void SendMess();
    void Look_History();
};


#endif //CHAT_CHARROOM_H