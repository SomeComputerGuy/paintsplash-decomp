#include "paintsplash.h"

static void func_0244874C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0244874C, void, arg0, arg1);
    u32 temp_r3;

    if (arg0 != 0) {
        gabi::store<s32>(arg0, 0x10048914);
        gabi::call<s32>(0x02377884, gabi::load<s32>(arg0 + 0x10));
        temp_r3 = gabi::load<u32>(arg0 + 0xC);
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 0x2B4) + 0x34), temp_r3);
        if (arg1 & 1) {
            gabi::call<s32>(0x0241406C, arg0);
        }
    }
}

VERIFY(0x0244874C, func_0244874C);
