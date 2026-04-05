#include "ncurses.h"


#include "Bird.h"
#include "Pipe.h"
#include "ControlBird.h"
#include "RenderFlappybird.h"
#include "ScoreFlappy.h"




int main(){
    clear();
    initscr();
    noecho();
    keypad(stdscr, TRUE);
    curs_set(0);
    nodelay(stdscr, TRUE);

    RenderGame game;
    Pipe pipe (game.map_width, game.map_height);
    Bird bird(game.map_height);
    ControlBird controller;
    ScoreFlappy score(game.map_height);

    bool game_over = false;


    while(!game_over){
        erase();
        game.render_map(score);
        game.render_bird(bird, controller);
        game.render_pipe(pipe);   

        if (bird.bird_x == pipe.pipe_x + 1) {
            score.add_score();
        }


        if (game.is_collition_with_pipe(bird, pipe) == true) {
            game_over = true;
        }

        if (game_over){
            score.save_high_score();
            mvprintw(game.map_height / 2, game.map_width / 2 - 5, "GAME OVER!");
            refresh();
            napms(5000);
            break;
        }

        refresh();
        napms(30);
    }






    endwin();
    return 0;
}