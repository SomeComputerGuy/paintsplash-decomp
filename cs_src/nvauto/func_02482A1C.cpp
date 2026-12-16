#include "paintsplash.h"

static void func_02482A1C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02482A1C, void, arg0);
    s32 temp_r31;

    temp_r31 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    gabi::call<s32>(0x02221A90, gabi::load<s32>(0x100B5F58u), gabi::call<s32>(0x0211E564, arg0));
    gabi::store<s32>(temp_r31 + 0x14, 1);
}

VERIFY(0x02482A1C, func_02482A1C);
