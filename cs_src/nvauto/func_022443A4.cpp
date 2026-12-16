#include "paintsplash.h"

static void func_022443A4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022443A4, void, arg0, arg1);
    gabi::store<s8>(gabi::call<s32>(0x02244340, arg0, arg1) + 0x4C, (s8)1);
}

VERIFY(0x022443A4, func_022443A4);
