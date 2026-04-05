#include "ControlBird.h"




void ControlBird::control(){
    int ch = getch();
    if (ch == KEY_UP){
        is_jumping = true;
    } else {
        is_jumping = false;
    }
}