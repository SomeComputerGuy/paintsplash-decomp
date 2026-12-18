#include "paintsplash.h"

static void func_02167C68(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02167C68, void, arg0);
    gabi::call<void>(0x021302F0, arg0);
}

VERIFY(0x02167C68, func_02167C68);
