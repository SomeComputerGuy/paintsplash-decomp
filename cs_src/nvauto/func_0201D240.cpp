#include "paintsplash.h"

static void func_0201D240(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0201D240, void, arg0);
    f32 temp_f31;
    s32 temp_r29;
    s32 temp_r3;
    u64 temp_r30;
    u64 temp_ret;
    u32 temp_retR4;

    temp_f31 = gabi::call_ptr<f32>(gabi::load<u32>(gabi::load<u32>(arg0) + 0x64), arg0, 0);
    temp_r29 = gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(arg0) + 0x6C), arg0, 1);
    temp_r30 = gabi::call_ptr<u64>(gabi::load<u32>(gabi::load<u32>(arg0) + 0x4C), arg0, 2);
    temp_ret = gabi::call_ptr<u64>(gabi::load<u32>(gabi::load<u32>(arg0) + 0x4C), arg0, 3); temp_retR4 = gabi::cpu->r[4];
    temp_r3 = gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(arg0) + 0xCC), arg0, temp_retR4);
    if (temp_r3 != 0) {
        gabi::call<void>(0x0201A0A4, temp_r3, temp_r29, (s32)temp_r30, (s32)temp_ret, temp_f31);
    }
}

VERIFY(0x0201D240, func_0201D240);
