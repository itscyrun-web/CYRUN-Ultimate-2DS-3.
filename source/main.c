#include <3ds.h>
#include <stdio.h>

int main(int argc, char **argv)
{
    gfxInitDefault();

    PrintConsole *top = consoleInit(GFX_TOP, NULL);
    PrintConsole *bottom = consoleInit(GFX_BOTTOM, NULL);

    consoleSelect(top);
    printf("\x1b[1;1H");
    printf("\x1b[32mCYRUN ULTIMATE\x1b[0m\n");
    printf("------------------------------\n\n");
    printf("Your gaming world.\n\n");
    printf("FIRST NATIVE BUILD\n");
    printf("\n");
    printf("New Nintendo 2DS XL\n");

    consoleSelect(bottom);
    printf("\x1b[1;1H");
    printf("\x1b[36mCONTROLS\x1b[0m\n");
    printf("----------------------\n\n");
    printf("A      Select\n");
    printf("B      Back\n");
    printf("START  Exit\n\n");
    printf("CYRUN is running!");

    while (aptMainLoop())
    {
        hidScanInput();
        u32 keys = hidKeysDown();

        if (keys & KEY_A)
        {
            consoleSelect(top);
            printf("\x1b[12;1H A BUTTON PRESSED!       ");
        }

        if (keys & KEY_B)
        {
            consoleSelect(top);
            printf("\x1b[12;1H B BUTTON PRESSED!       ");
        }

        if (keys & KEY_START)
            break;

        gfxFlushBuffers();
        gfxSwapBuffers();
        gspWaitForVBlank();
    }

    gfxExit();
    return 0;
}
