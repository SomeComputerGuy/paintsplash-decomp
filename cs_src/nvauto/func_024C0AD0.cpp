#include "paintsplash.h"

static void func_024C0AD0(s32 arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x024C0AD0, void, arg0, farg0);
    f32 temp_f31;
    s32 callRet0;

    temp_f31 = gabi::load<f32>(0x1005B0D4u);
    gabi::call<void>(0x0211E564, arg0);
    gabi::call<void>(0x025A4208, (s32)gabi::cpu->r[3], 0, farg0, temp_f31, gabi::load<f32>(0x1005B0DCu));
    callRet0 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    gabi::store<s32>(callRet0 + 0x14, 1);
}

VERIFY(0x024C0AD0, func_024C0AD0);
