#include "tinycmd.h"
#include <stdio.h>

TinyCmd_Command Help = {.command = "help", .callback = &Help_Callback};
TinyCmd_Command Calc = {.command = "calc", .callback = &Calc_Callback};
TinyCmd_Command Date = {.command = "date", .callback = &Date_Callback};

int main(void)
{
    TinyCmd_Add_Cmd(&Help);
    TinyCmd_Add_Cmd(&Calc);
    TinyCmd_Add_Cmd(&Date);
    
    TinyCmd_SendChar=(void*)putchar;

    TinyCmd_Report("#tinycmd>");
    while (1)
    {

        fgets(TinyCmd_buf.input,CMD_BUF_SIZE,stdin);
        if (TinyCmd_strcmp(TinyCmd_buf.input,"\0")==0)
        {
            continue;
        }

        TinyCmd_Handler();
        TinyCmd_Report("#tinycmd>");
    }

    return 0;
}