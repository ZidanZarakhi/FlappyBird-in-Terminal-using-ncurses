#include "ScoreFlappy.h"




void ScoreFlappy::add_score(){
    ++score;
    if (score > high_score){
        high_score = score;
    }
}


void ScoreFlappy::display_score(){
    mvprintw(pos_y, 0, "Score: %d", score);
}

void ScoreFlappy::load_high_score(){
    std::ifstream file_high_score("high_score.txt");
    if (file_high_score.is_open()){
        file_high_score >> high_score;
        file_high_score.close();
    } else {
        high_score = 0;
    }
}


void ScoreFlappy::save_high_score(){
    std::ofstream file_high_score("high_score.txt");
    if (file_high_score.is_open()){
        file_high_score << high_score;
        file_high_score.close();
    }
}


void ScoreFlappy::display_high_score(){
    mvprintw(pos_y + 2, 0, "High Score: %d", high_score);
}