#include "paintsplash.h"

static void func_02640834(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02640834, void, arg0);
    gabi::call<void>(0x026618A4, gabi::load<s32>(arg0));
}

VERIFY(0x02640834, func_02640834);
