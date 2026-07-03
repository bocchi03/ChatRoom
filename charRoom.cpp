//
// Created by 朱仲艺 on 2026/7/1.
//

#include "charRoom.h"
#include <iostream>
#include <cstdio>
using namespace std;

charRoom::charRoom() {
    prin('=', 30);
    cout << "1.登录" << endl;
    cout << "2.发送消息" << endl;
    cout << "3.查看聊天记录" << endl;
    cout << "4.退出" << endl;
    prin('=', 30);

}

void charRoom::prin(char c, int num) {
    for (int i = 0; i < num; i++)
        cout << c;
    cout << endl;
}

int charRoom::Reg_in() {
    cout << "请输入用户名:" << endl;
    string user;
    if (cin >> user) {
        UserName.push_back(user);
        cout << "登录成功" << endl;
        return 1;
    }
    return 0;
}

void charRoom::SendMess() {
    if (UserName.empty()) {
        cout << "请先输入用户名" << endl;
        return;
    }
    string MEssg;
    cin >> MEssg;
    History.push_back(UserName[UserName.size() - 1]);
    History.push_back(MEssg);
}

void charRoom::Look_History() {
    for (int i = 0; i < History.size(); i++) {
        cout << History[i];
    }
}
