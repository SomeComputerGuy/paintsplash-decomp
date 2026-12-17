#include "paintsplash.h"

static s32 func_020ACB68(s32 arg0)
{
    PAINTSPLASH_FUNC(0x020ACB68, s32, arg0);
    s32 temp_r0;
    s32 temp_r31;
    s32 temp_r9;

    gabi::call<void>(0xC0004650, gabi::load<s32>(0x100B5F3Cu) + 0x1B8);
    temp_r9 = gabi::load<s32>(arg0 + 4);
    if (temp_r9 != 0) {
        temp_r0 = temp_r9 - 1;
        gabi::store<s32>(arg0 + 4, temp_r0);
        temp_r31 = gabi::load<s32>(temp_r0 * 4 + gabi::load<s32>(arg0));
        gabi::call<void>(0xC0004658, gabi::load<s32>(0x100B5F3Cu) + 0x1B8);
        return temp_r31;
    }
    gabi::call<void>(0xC0004658, gabi::load<s32>(0x100B5F3Cu) + 0x1B8);
    return gabi::call_ptr<s32>(gabi::load<u32>(0x100B3334u), 0x24);
}

VERIFY(0x020ACB68, func_020ACB68);
