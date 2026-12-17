#include "paintsplash.h"

static void func_022F3098(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022F3098, void, arg0);
    f32 temp_f0;
    s32 temp_r3;
    s32 temp_r3_2;

    temp_r3 = gabi::load<s32>(arg0 + 0x10);
    if (temp_r3 != 0) {
        gabi::call<s32>(0x0274616C, temp_r3, -1, 8, 0, 1);
        gabi::store<s32>(arg0 + 0x10, 0);
        gabi::store<s32>(arg0 + 0x18, 0);
        gabi::store<s32>(arg0 + 0x14, 0);
    }
    temp_r3_2 = gabi::load<s32>(arg0);
    if (temp_r3_2 != 0) {
        gabi::call<s32>(0x022F06D0, temp_r3_2);
    }
    gabi::store<s32>(arg0 + 0xC, 0);
    gabi::store<s8>(arg0 + 0x28, (s8)0);
    temp_f0 = gabi::load<f32>(0x100349E0u);
    gabi::store<s32>(arg0 + 0x20, 0);
    gabi::store<f32>(arg0 + 0x1C, temp_f0);
    gabi::store<f32>(arg0 + 0x24, temp_f0);
    gabi::store<f32>(arg0 + 4, temp_f0);
    gabi::store<f32>(arg0 + 8, temp_f0);
}

VERIFY(0x022F3098, func_022F3098);
