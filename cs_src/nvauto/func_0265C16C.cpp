#include "paintsplash.h"

static void func_0265C16C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0265C16C, void, arg0);
    u32 temp_r3;

    gabi::call<s32>(0x02416FD4, gabi::load<s32>(0x100B5F6Cu));
    gabi::call<s32>(0x02601F0C, gabi::load<s32>(0x100B5F78u));
    gabi::call<s32>(0x02677708, gabi::load<s32>(arg0 + 0x18), gabi::load<s32>(gabi::load<u32>(arg0 + 8) + 0xC));
    gabi::call<s32>(0x026778D4, gabi::load<s32>(arg0 + 0x18));
    gabi::call<s32>(0x02660574, gabi::load<s32>(arg0 + 0x2C), gabi::load<s32>(gabi::load<u32>(arg0 + 8) + 0xC));
    gabi::call<s32>(0x026605DC, gabi::load<s32>(arg0 + 0x2C));
    temp_r3 = gabi::load<u32>(arg0 + 0x1C);
    gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 4) + 0x1C), temp_r3);
    gabi::call<s32>(0x02181AD4, (s32)gabi::load<u32>(arg0 + 0x1C));
    gabi::call<s32>(0x02181C54, (s32)gabi::load<u32>(arg0 + 0x1C));
}

VERIFY(0x0265C16C, func_0265C16C);
