#include "RenderFlappybird.h"




void RenderGame::render_map(ScoreFlappy &score){
    for (int y = 0; y < map_height; ++y){
        for (int x = 0; x < map_width; ++x){
            if (y == 0 || y == map_height - 1 || x == 0 || x == map_width - 1){
                mvaddch(y, x, '#');
            } else {
                mvaddch(y, x, ' ');
            }
        }
    }
    score.display_score();
    score.display_high_score();
}


void RenderGame::render_bird(Bird &bird, ControlBird &controller){
    controller.control();
    
    if (controller.is_jumping == true){
        bird.jump();
        controller.is_jumping = false;
    }
    bird.bird_fall();
    
    // if (bird.bird_y >= 1 && bird.bird_y <= map_height - 2) {
    //     mvaddch(bird.bird_y, bird.bird_x, '@');
    // }
    if (bird.bird_y < 1){
        bird.bird_y = 1;
        bird.velocity_y = 0;
    } else if (bird.bird_y > map_height - 2){
        bird.bird_y = map_height - 2;
        bird.velocity_y = 0;
    }
    mvaddch(bird.bird_y, bird.bird_x, '@');
}




void RenderGame::render_pipe(Pipe &pipe){ 
/*
    for (int y = 1; y < map_height - 1; ++y){
        for(int x = 0; x < map_width; ++x){
            if(x == pipe.pipe_x){
                if (y < pipe.gap_up || y >= pipe.gap_down){
                    mvaddch(y, x, '|');
                } else {
                    mvaddch(y, x, ' ');
                }
            }
        }
    }
    if (pipe.pipe_x == 1){
        pipe.pipe_x = map_width - 1;
    }
    pipe.move_pipe();
*/
    if (pipe.pipe_x >= 1 && pipe.pipe_x < map_width - 1){
        for (int y = 1; y < map_height - 1; ++y){
            if (y < pipe.gap_up || y >= pipe.gap_down){
                mvaddch(y, pipe.pipe_x, '|');
            }
        }
    }


    if (pipe.pipe_x <= 1){
        pipe.pipe_x = map_width - 2;
        pipe.random_pipe_gap();
    }
    pipe.move_pipe();
}


bool RenderGame::is_collition_with_pipe(Bird &bird, Pipe &pipe) {
    if (bird.bird_x == pipe.pipe_x) {
        if (bird.bird_y < pipe.gap_up || bird.bird_y >= pipe.gap_down) {
            return true; 
        }
    }
    return false; 
}