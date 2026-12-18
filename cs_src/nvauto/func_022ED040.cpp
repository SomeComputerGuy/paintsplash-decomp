#include "paintsplash.h"

static void func_022ED040(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022ED040, void, arg0);
    gabi::call<void>(0x0226DBCC, gabi::load<s32>(arg0 + 0xA8));
}

VERIFY(0x022ED040, func_022ED040);
