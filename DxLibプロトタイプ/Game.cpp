#include "Game.h"
#include"DxLib.h"

/// ===============
/// 初期化
/// ===============
Game::Game()
{
	image[0] = LoadGraph("image/getou#1.png");
	image[1] = LoadGraph("image/getou#2.png");
	image[2] = LoadGraph("image/getou#3.png");
}
/// ===============
/// 更新
/// ===============
void Game::Update()
{
	int mouse = GetMouseInput();

	if ((mouse & MOUSE_INPUT_LEFT) && !(oldMouse & MOUSE_INPUT_LEFT))
	{
		nowImage++;
		if (nowImage > 2)
		{
			nowImage = 0;
		}
	}
	oldMouse = mouse;
}
/// ===============
/// 描画
/// ===============
void Game::Draw()
{
	DrawGraph(0, 0, image[nowImage], TRUE);
}