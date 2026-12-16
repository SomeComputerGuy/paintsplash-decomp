#include "paintsplash.h"

static s32 func_02318438(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02318438, s32, arg0, arg1);
    s32 temp_r3;

    temp_r3 = gabi::call<s32>(0x02313DEC, 0, arg0);
    gabi::call<s32>(0x02251CA0, arg0 + 0xC, temp_r3, 1);
    gabi::call<s32>(0x023143D0, temp_r3, arg1);
    return temp_r3;
}

VERIFY(0x02318438, func_02318438);
