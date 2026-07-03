//
// Created by 朱仲艺 on 2026/7/1.
//

#include "charRoom.h"
#include <iostream>
#include "Messenge.h"
using namespace std;

charRoom::charRoom() : Login(0){

}

void charRoom::prin(char c, int num) {
    for (int i = 0; i < num; i++)
        cout << c;
    cout << endl;
}

void charRoom::Reg_in() {
    cout << "请输入用户名:" << endl;
    string user;
    if (cin >> user) {
        UserName = user;
        Login = 1;
        cout << "登录成功" << endl;
    }
    return;
}

void charRoom::SendMess() {
    if (!Login) {
        cout << "请先输入用户名" << endl;
        return;
    }
    string MEssg;
    cin >> ws;
    getline(cin, MEssg);
    cout << "发送成功" << endl;
    Messenge m;
    m.add_name(UserName);
    m.add_Mess(MEssg);
    History.push_back(m);
}

void charRoom::Look_History() {
    for (int i = 0; i < History.size(); i++) {
        History[i].print_all();
    }
}

void charRoom::show_Menu() {
    prin('=', 30);
    cout << "1.登录" << endl;
    cout << "2.发送消息" << endl;
    cout << "3.查看聊天记录" << endl;
    cout << "4.退出" << endl;
    prin('=', 30);
}

void charRoom::run() {    // 每次做完选项后 重新打印菜单
    while (1) {
        show_Menu();
        dispatch();
    }
}


void charRoom::dispatch() {
    int t;
    cin >> t;
    switch (t) {
        case 1:
            Reg_in();
            break;
        case 2:
            SendMess();
            break;
        case 3:
            Look_History();
            break;
        case 4:
            exit(1);
        default:
            cout << "输入错误" << endl;
    }
}