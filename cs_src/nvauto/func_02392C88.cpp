#include "paintsplash.h"

static void func_02392C88(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02392C88, void, arg0);
    gabi::call<void>(0x0237CA8C, gabi::load<s32>(gabi::load<u32>(arg0 + 0x14C) + 0x180));
    gabi::call<void>(0xC0005038);
}

VERIFY(0x02392C88, func_02392C88);
