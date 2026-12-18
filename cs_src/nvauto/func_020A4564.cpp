#include "paintsplash.h"

static s32 func_020A4564(s32 arg0)
{
    PAINTSPLASH_FUNC(0x020A4564, s32, arg0);
    s32 temp_r3;

    if (gabi::load<s32>(arg0 + 0xC) == 0) {
        return -1;
    }
    gabi::call<void>(0xC0004650, gabi::load<s32>(0x100B5F3Cu) + 0x23C, (s32)gabi::cpu->r[4]);
    temp_r3 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    if (temp_r3 != 0 && gabi::load<s32>(temp_r3 + 0x14) == 0) {
        gabi::store<s32>(temp_r3 + 0x14, 2);
        gabi::call<void>(0x02053228, gabi::load<s32>(gabi::load<u32>(arg0 + 0x148) + 4), arg0, 1);
    }
    if (gabi::load<s32>(arg0 + 0x10) == 1) {
        gabi::store<s32>(arg0 + 0x10, 2);
    }
    gabi::store<s8>(arg0 + 0x168, (s8)1); gabi::store<s8>(arg0 + 0x16, (s8)1); gabi::store<s8>(arg0 + 0x14, (s8)1); gabi::store<s8>(arg0 + 0x15, (s8)1);
    gabi::call<void>(0xC0004658, gabi::load<s32>(0x100B5F3Cu) + 0x23C);
    return 0;
}

VERIFY(0x020A4564, func_020A4564);
