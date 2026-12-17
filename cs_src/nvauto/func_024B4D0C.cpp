#include "paintsplash.h"

static void func_024B4D0C(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x024B4D0C, void, arg0, arg1, arg2);
    u32 temp_r12;
    s32 callRet0;

    temp_r12 = gabi::load<u32>(0x100B5F40u);
    gabi::store<f32>(arg0, gabi::load<f32>(temp_r12 + 0x50));
    gabi::store<f32>(arg1, gabi::load<f32>(temp_r12 + 0x54));
    gabi::store<f32>(arg2, gabi::load<f32>(temp_r12 + 0x58));
    callRet0 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    gabi::store<s32>(callRet0 + 0x14, 1);
}

VERIFY(0x024B4D0C, func_024B4D0C);
