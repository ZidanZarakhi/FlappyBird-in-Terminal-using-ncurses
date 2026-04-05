#ifndef BIRD_H
#define BIRD_H


class Bird{
    public:
        int bird_x {10};
        int bird_y {};



        float velocity_y {0.0f};
        float gravity {0.05f};
        float jump_height {-0.25f};
   
        
        
        void jump();
        void bird_fall();
        
        // bool is_collision_with_wall(int map_height);




        Bird(int map_height) : bird_y(map_height){
            bird_y = map_height / 2;
        }
        ~Bird(){}
};

#endif