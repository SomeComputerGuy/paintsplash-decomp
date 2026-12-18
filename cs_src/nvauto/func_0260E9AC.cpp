#include "paintsplash.h"

static void func_0260E9AC(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0260E9AC, void, arg0, arg1);
    u32 temp_r3;

    if (arg0 != 0) {
        gabi::store<s32>(arg0 + 0x34, 0x1008FF0C);
        gabi::call<void>(0x0260E7E0, arg0);
        gabi::call<void>(0x0260E8A4, arg0);
        gabi::call<void>(0x0260E93C, gabi::load<s32>(arg0 + 0x1B0), 3);
        gabi::call<void>(0x02635B58, gabi::load<s32>(arg0 + 0x68), 3);
        gabi::call<void>(0x026176D8, gabi::load<s32>(arg0 + 0x60), 3);
        temp_r3 = gabi::load<u32>(arg0 + 0x5C);
        if (temp_r3 != 0u) {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 4) + 0x14), temp_r3, 3);
        }
        gabi::call<void>(0x02426760, gabi::load<s32>(arg0 + 0x58), 3);
        gabi::call<void>(0x0262FB98, gabi::load<s32>(arg0 + 0x54), 3);
        gabi::call<void>(0x0262FB98, gabi::load<s32>(arg0 + 0x50), 3);
        gabi::call<void>(0x025E05A0, arg0, 0);
        if (arg1 & 1) {
            gabi::call<void>(0x02414164, arg0);
        }
    }
}

VERIFY(0x0260E9AC, func_0260E9AC);
