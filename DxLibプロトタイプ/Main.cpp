//夏油のつぶれろ無量空処
#include"DxLib.h"
#include"Game.h"

int WINAPI WinMain(HINSTANCE, HINSTANCE, LPSTR, int)
{
	ChangeWindowMode(TRUE);
	ChangeWindowMode(TRUE);
	DxLib_Init();
	SetGraphMode(1100, 600, 32);
	if (DxLib_Init() == -1) return -1;

	int fontColor = GetColor(255,100,0);


	Game game;
	while (ProcessMessage() == 0 && CheckHitKey(KEY_INPUT_ESCAPE) == 0)
	{
		ClearDrawScreen();

		
		game.Update();
		game.Draw();

		ScreenFlip();
	}

	DxLib_End();

	return 0;
}