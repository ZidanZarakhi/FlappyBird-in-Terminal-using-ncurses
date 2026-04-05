#ifndef PIPE_H
#define PIPE_H

#include <random>


class Pipe{
    public:
        int pipe_width {4};
        int gap_size {10};
        int pipe_speed {1};

        int gap_up {0}; 
        int gap_down{0}; 

        int pipe_x {};
        int map_height {};

        
        std::mt19937 gen;
        
        


        void random_pipe_gap();
        void move_pipe();

        Pipe(int map_width, int map_height) : pipe_x(map_width), map_height(map_height){
            std::random_device rd;
            gen.seed(rd());

            pipe_x = map_width - 1;

            random_pipe_gap();
        };
        ~Pipe(){};

};

#endif