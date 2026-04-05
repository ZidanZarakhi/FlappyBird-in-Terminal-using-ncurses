#ifndef SCORE_FLAPPY_H
#define SCORE_FLAPPY_H

#include <string>

#include "ncurses.h"
#include <fstream>
#include <string>


class ScoreFlappy{
    public:
        int score {};
        int high_score {};

        int pos_x {5};
        int pos_y {};



        void display_score();
        void add_score();

        void load_high_score();
        void save_high_score();
        void display_high_score();

        ScoreFlappy(int map_height) : pos_y(map_height){
            pos_y += 3;
            load_high_score();
        }
        ~ScoreFlappy(){}
};




#endif