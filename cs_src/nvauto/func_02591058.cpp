#include "paintsplash.h"

static void func_02591058(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02591058, void, arg0, arg1);
    u32 temp_r12;

    temp_r12 = gabi::load<u32>(arg0);
    if (temp_r12 != 0u) {
        gabi::store<s8>(temp_r12 + 4, (s8)arg1);
    }
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
}

VERIFY(0x02591058, func_02591058);
