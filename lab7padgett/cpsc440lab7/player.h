#ifndef PLAYERH
#define PLAYERH
class player
{
public:
	player(int HEIGHT);
	~player();
	void DrawPlayer();
	void MoveUp();
	void MoveDown(int HEIGHT);
	void MoveLeft();
	void MoveRight();
	int getBoundX() { return boundx; }
	int getBoundY() { return boundy; }
	int getX() { return x; }
	int getY() { return y; }
	void removeLife() { lives--; }
	void setX(int newX) { x = newX; }
	void setY(int newY) { y = newY; }
	int getDir() { return dir; }
private:
	int x;
	int y;
	int lives;
	int speed;
	int boundx;
	int boundy;
	int score;
	int dir; //1 is left, 2 is right, 3 is up, 4 is down
	ALLEGRO_BITMAP* image;
	ALLEGRO_BITMAP* pointer;
};
#endif
