#include "paintsplash.h"

static void func_026083A4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x026083A4, void, arg0);
    if (gabi::load<s32>(arg0 + 0x10C) == -1) {
        gabi::call<s32>(0x026303B4, arg0 + 0x10);
        gabi::call<s32>(0x02607A30, arg0 + 0x10, 0x1008DB40, 0x1008DB30, 0x1008DB48, -1, 1, 0);
        gabi::call<s32>(0x02607A30, arg0 + 0x10, 0x1008DB38, 0x1008DB6C, 0x1008DB58, gabi::load<s32>(arg0 + 0xC), 0, 0);
        gabi::call<s32>(0x0263198C, arg0 + 0x10);
        gabi::call<s32>(0x02608218, arg0, 0);
    }
}

VERIFY(0x026083A4, func_026083A4);
