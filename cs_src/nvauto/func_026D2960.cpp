#include "paintsplash.h"

static void func_026D2960(s32 arg0)
{
    PAINTSPLASH_FUNC(0x026D2960, void, arg0);
    s32 temp_r30;

    temp_r30 = arg0 + 0x29C;
    gabi::call<void>(0xC0004708, temp_r30);
    gabi::call<void>(0x026D290C, arg0 + 0x290);
    gabi::call<void>(0xC00047B0, temp_r30);
}

VERIFY(0x026D2960, func_026D2960);
