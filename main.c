#include "tinycmd.h"
#include <stdio.h>

TinyCmd_Command Help = {.command = "help", .callback = &Help_Callback};

int main(void)
{
    TinyCmd_Init();
    TinyCmd_Add_Cmd(&Help);
    TinyCmd_SendChar=(void*)putchar;

    printf("#tinycmd>");
    while (1)
    {

        fgets(TinyCmd_buf.input,CMD_BUF_SIZE,stdin);
        if (TinyCmd_strcmp(TinyCmd_buf.input,"\0")==0)
        {
            continue;
        }

        printf("#tinycmd>");
        TinyCmd_Handler();
    }

    return 0;
}