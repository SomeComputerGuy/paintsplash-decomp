#include "paintsplash.h"

static void func_02568D08(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02568D08, void, arg0, arg1);
    s32 temp_r31;

    temp_r31 = gabi::call<s32>(0x0211E564, arg0);
    gabi::call<s32>(0x022ED9FC, gabi::load<s32>(0x100B5F00u), temp_r31, gabi::call<s32>(0x0211E564, arg1));
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
}

VERIFY(0x02568D08, func_02568D08);
