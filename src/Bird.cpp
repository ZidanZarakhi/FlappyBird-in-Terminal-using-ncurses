#include "Bird.h"

void Bird::jump(){
    velocity_y = jump_height;
}


void Bird::bird_fall(){
    velocity_y += gravity;
    bird_y += velocity_y;

}

// bool Bird::is_collision_with_wall(int map_height){
//     if (bird_y <= 1 || bird_y >= map_height - 2){
//         bird_y = bird_y;
//         return true;
//     }
//     return false;
// }