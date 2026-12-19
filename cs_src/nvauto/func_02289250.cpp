#include "paintsplash.h"
#include "g_globals.h"

static void func_02289250(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x02289250, void, arg0, arg1, arg2, arg3);
    f32 temp_f0;

    if ((s32)gabi::load<u8>(arg3 + 2) != 0) {
        temp_f0 = g_1002AE38.get();
        gabi::store<f32>(arg3 + 4, temp_f0);
        gabi::store<f32>(arg3 + 0xC, temp_f0);
        gabi::store<f32>(arg3 + 8, temp_f0);
    }
    gabi::store<s8>(arg3 + 1, (s8)gabi::call<s32>(0x02287D94, arg2, arg1 + 4));
    gabi::store<s8>(arg3, (s8)1);
}

VERIFY(0x02289250, func_02289250);
