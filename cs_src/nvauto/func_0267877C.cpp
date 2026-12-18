#include "paintsplash.h"

static void func_0267877C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0267877C, void, arg0);
    u32 temp_r3;
    u32 temp_r10;
    u32 temp_r10_2;

    gabi::call<void>(0x026303B4, arg0 + 8);
    gabi::call<void>(0x02631F64, arg0 + 8, 0x10095EF8, 0, 1, 1);
    gabi::call<void>(0x02631F64, arg0 + 8, 0x10095EFC, 1, 1, 1);
    temp_r10 = gabi::load<u32>(arg0 + 0x100);
    if (temp_r10 != 0u) {
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r10 + 0x3C) + 0xC), temp_r10, 3);
        gabi::store<u32>(arg0 + 0x100, 0u);
    }
    temp_r3 = gabi::call<u32>(0x026785F8, 0, arg0 + 8);
    temp_r10_2 = gabi::load<u32>(arg0 + 0x100);
    if (temp_r10_2 != temp_r3) {
        if (temp_r10_2 != 0u) {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r10_2 + 0x3C) + 0xC), temp_r10_2, 3);
        }
        gabi::store<u32>(arg0 + 0x100, temp_r3);
    }
}

VERIFY(0x0267877C, func_0267877C);
