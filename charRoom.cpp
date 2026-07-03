//
// Created by 朱仲艺 on 2026/7/1.
//

#include "charRoom.h"
#include <iostream>
#include "Messenge.h"
using namespace std;

charRoom::charRoom() {
}

void prin(char c, int num) {
    for (int i = 0; i < num; i++)
        cout << c;
    cout << endl;
}

void charRoom::Reg_in() {
    cout << "请输入用户名:" << endl;
    string user;
    if (cin >> user) {
        UserName.push_back(user);
        cout << "登录成功" << endl;
        show_Menu();
    }

    return;
}

void charRoom::SendMess() {
    if (UserName.empty()) {
        cout << "请先输入用户名" << endl;
        show_Menu();
        return;
    }
    string MEssg;
    cin.ignore(1000, '\n');
    getline(cin, MEssg);
    cout << "发送成功" << endl;
    Messenge m;
    m.add_name(UserName[UserName.size() - 1]);
    m.add_Mess(MEssg);
    History.push_back(m);
}

void charRoom::Look_History() {
    for (int i = 0; i < History.size(); i++) {
        History[i].print_all();
    }
    show_Menu();
}

void show_Menu() {
    prin('=', 30);
    cout << "1.登录" << endl;
    cout << "2.发送消息" << endl;
    cout << "3.查看聊天记录" << endl;
    cout << "4.退出" << endl;
    prin('=', 30);
}