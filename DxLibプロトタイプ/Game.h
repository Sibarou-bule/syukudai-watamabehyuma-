#pragma once
class Game
{
private:
	int image[3];

	int nowImage = 0;

	int oldMouse = 0;

public:
	Game();
	void Update();
	void Draw();
};

