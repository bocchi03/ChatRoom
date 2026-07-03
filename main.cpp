#include <iostream>
#include <windows.h>
#include "charRoom.h"
using namespace std;


int main() {
    SetConsoleOutputCP(65001);     // 设置输出为 UTF-8
    SetConsoleCP(65001);

    int t;
    show_Menu();
    charRoom room;
    while (cin >> t) {
        switch (t) {
            case 1:
                room.Reg_in();
                break;
            case 2:
                room.SendMess();
                break;
            case 3:
                room.Look_History();
                break;
            case 4:
                return 0;
            default:
                cout << "输入错误" << endl;
        }
    }
    return 0;
}
