#include <iostream>
#include <windows.h>
#include "charRoom.h"
using namespace std;


int main() {
    SetConsoleOutputCP(65001);     // ÉèÖÃÊä³öÎª UTF-8
    SetConsoleCP(65001);

    charRoom room;
    room.run();
    return 0;
}
