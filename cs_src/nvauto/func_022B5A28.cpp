#include "paintsplash.h"

static void func_022B5A28(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022B5A28, void, arg0, arg1);
    u32 temp_r10;

    temp_r10 = (u32)(gabi::load<s32>(0x100B5F30u) + 0x78);
    if (arg1 != 0) {
        gabi::store<f32>(temp_r10 + 0xC, gabi::load<f32>(0x100B4E90u));
        gabi::store<s8>(arg0 + 0x63, (s8)arg1);
        return;
    }
    gabi::store<f32>(temp_r10 + 0xC, gabi::load<f32>(0x1002E9B0u));
    gabi::store<s8>(arg0 + 0x63, (s8)arg1);
}

VERIFY(0x022B5A28, func_022B5A28);
