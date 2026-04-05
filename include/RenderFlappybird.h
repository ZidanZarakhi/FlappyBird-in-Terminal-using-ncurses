#ifndef RENDER_FLAPPY_BIRD_H
#define RENDER_FLAPPY_BIRD_H


#include <vector>

#include "ncurses.h"

#include "Bird.h"
#include "Pipe.h"
#include "ControlBird.h"
#include "ScoreFlappy.h"


class RenderGame{
    public:
        int map_width {70};
        int map_height {20};
        


        void render_map(ScoreFlappy &score);
        void render_bird(Bird &bird, ControlBird &controller);
        void render_pipe(Pipe &pipe);

        bool is_collition_with_pipe(Bird &bird, Pipe &pipe);


};

#endif