#include "Pipe.h"





void Pipe::random_pipe_gap(){
    int min_y {2};
    int max_y {map_height - gap_size - 2};
    std::uniform_int_distribution<int> dist(min_y, max_y);
    gap_up = dist(gen);
    gap_down = gap_up + gap_size;
}


void Pipe::move_pipe(){
    pipe_x -= pipe_speed;
}
