#include "paintsplash.h"

static s32 func_026D2C94(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x026D2C94, s32, arg0, arg1);
    return (s32)(gabi::call<s32>(0x026D045C, arg1) * 4 + 7 & 0xFFFFFFFCu);
}

VERIFY(0x026D2C94, func_026D2C94);
