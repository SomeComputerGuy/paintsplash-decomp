#include "paintsplash.h"

static s32 func_020ACFB0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x020ACFB0, s32, arg0);
    s32 temp_r10;
    s32 temp_r31;

    gabi::call<void>(0xC0004650, gabi::load<s32>(0x100B5F3Cu) + 0x1B8, (s32)gabi::cpu->r[4]);
    temp_r31 = gabi::load<s32>(arg0 + 0x18);
    gabi::call<void>(0xC0004658, gabi::load<s32>(0x100B5F3Cu) + 0x1B8);
    if (temp_r31 != 0) {
        temp_r10 = gabi::load<s32>(arg0 + 0x18) - 1;
        gabi::store<s32>(arg0 + 0x18, temp_r10);
        return gabi::load<s32>(temp_r10 * 4 + gabi::load<s32>(arg0 + 0x14));
    }
    return gabi::call_ptr<s32>(gabi::load<u32>(0x100B3334u), 0x30);
}

VERIFY(0x020ACFB0, func_020ACFB0);
