#include "paintsplash.h"

static void func_02601F0C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02601F0C, void, arg0);
    if ((s32)gabi::load<u8>(arg0 + 0x5C4) == 0) {
        gabi::call<s32>(0x0260AB34, arg0 + 8);
        gabi::call<s32>(0x02609780, arg0 + 0x340);
        gabi::call<s32>(0x02600924, arg0 + 0x360);
        gabi::call<s32>(0x026012DC, arg0 + 0x388);
    }
}

VERIFY(0x02601F0C, func_02601F0C);
