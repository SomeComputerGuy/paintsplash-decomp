#include "paintsplash.h"

static void func_022F0174(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022F0174, void, arg0);
    s32 temp_r3;
    u32 temp_r3_2;

    temp_r3 = gabi::load<s32>(arg0 + 0x114);
    if (temp_r3 != 0) {
        gabi::call<s32>(0x02377884, temp_r3);
        gabi::store<s32>(arg0 + 0x114, 0);
    }
    temp_r3_2 = gabi::load<u32>(arg0 + 0x110);
    if (temp_r3_2 != 0u) {
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_2 + 0x2B4) + 0x34), temp_r3_2);
        gabi::store<u32>(arg0 + 0x110, 0u);
    }
    gabi::store<s8>(arg0 + 0x244, (s8)0);
}

VERIFY(0x022F0174, func_022F0174);
