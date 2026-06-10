#include <allegro5\allegro.h>
#include <allegro5\allegro_primitives.h>
#include <allegro5\allegro_image.h>
#include "player.h"


player::~player()
{
	al_destroy_bitmap(image);
	al_destroy_bitmap(pointer);
}
player::player(int HEIGHT)
{

	image = al_load_bitmap("Kirby.png");
	pointer = al_load_bitmap("harpoon.png");
	x = 20;
	y = HEIGHT / 2;
	lives = 5;
	speed = 7;
	boundx = al_get_bitmap_width(image);
	boundy = al_get_bitmap_height(image);
	score = 0;
}

void player::DrawPlayer()
{
	al_draw_bitmap(image, x, y, 0);
	if (dir == 1) {
		//left
		al_draw_rotated_bitmap(pointer, 8, 8, x - 32, y + 32, -ALLEGRO_PI/2,0);
	}
	else if (dir == 2) {
		//right
		al_draw_rotated_bitmap(pointer, 8, 8, x+ 64, y + 32, ALLEGRO_PI / 2, 0);
	}
	else if (dir == 3) {
		//up
		al_draw_rotated_bitmap(pointer, 8, 8, x+16, y-16, -ALLEGRO_PI, ALLEGRO_FLIP_VERTICAL);

	}
	else if (dir == 4) {
		//down
		al_draw_rotated_bitmap(pointer, 8, 8, x+16, y + 64, ALLEGRO_PI, ALLEGRO_FLIP_HORIZONTAL);
	}
}
void player::MoveUp()
{
	y -= speed;
	if (y < 0)
		y = 0;
	dir = 3;
}
void player::MoveDown(int HEIGHT)
{
	y += speed;
	if (y > HEIGHT)
		y = HEIGHT;
	dir = 4;
}
void player::MoveLeft()
{
	x -= speed;
	if (x < 0)
		x = 0;
	dir = 1;
}
void player::MoveRight()
{
	x += speed;
	if (x > 300)
		x = 300;
	dir = 2;
}
