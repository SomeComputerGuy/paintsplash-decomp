#include "paintsplash.h"

static u32 func_026E4BB8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x026E4BB8, u32, arg0);
    return (u32)arg0 >> 0x10;
}

VERIFY(0x026E4BB8, func_026E4BB8);
