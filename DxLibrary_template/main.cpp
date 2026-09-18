#include <DxLib.h>

int WINAPI WinMain(HINSTANCE, HINSTANCE, LPSTR, int)
{
    SetOutApplicationLogValidFlag(FALSE);
    ChangeWindowMode(TRUE);
    SetGraphMode(1280, 720, 32);

    if (DxLib_Init() == -1)
    {
        return -1;
    }

    SetDrawScreen(DX_SCREEN_BACK);

    while (ProcessMessage() == 0 && CheckHitKey(KEY_INPUT_ESCAPE) == 0)
    {
        ClearDrawScreen();
        DrawString(40, 40, "DXLib 3.25a / Visual Studio 2022 template", GetColor(255, 255, 255));
        DrawString(40, 72, "ESC: Exit", GetColor(160, 220, 255));
        ScreenFlip();
    }

    DxLib_End();
    return 0;
}
