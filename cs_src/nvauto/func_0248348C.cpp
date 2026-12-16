#include "paintsplash.h"

static void func_0248348C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0248348C, void, arg0, arg1);
    s32 temp_r31;

    temp_r31 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    gabi::call<s32>(0x02222D24, gabi::load<s32>(0x100B5F58u), gabi::call<s32>(0x0211E564, arg0), arg1);
    gabi::store<s32>(temp_r31 + 0x14, 1);
}

VERIFY(0x0248348C, func_0248348C);
