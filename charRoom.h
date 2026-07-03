//
// Created by 朱仲艺 on 2026/7/1.
//

#ifndef CHAT_CHARROOM_H
#define CHAT_CHARROOM_H
#include <vector>
#include <string>
using namespace std;
#include "Messenge.h"

class charRoom {
private:
    vector<string> UserName;
    vector<Messenge> History;

public:
    charRoom();

    void prin(char c, int num);
    int Reg_in();
    void SendMess();
    void Look_History();
};


#endif //CHAT_CHARROOM_H