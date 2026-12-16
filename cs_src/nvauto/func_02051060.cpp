#include "paintsplash.h"

static void func_02051060(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02051060, void, arg0, arg1);
    if (gabi::call<s32>(0x02050AE8, arg0) >= 0) {
        gabi::store<s32>(gabi::load<u32>(arg0 + 0x30) + 8, 0xA);
        gabi::store<s32>(gabi::load<u32>(arg0 + 0x30) + 0x20, 1);
        gabi::store<s32>(gabi::load<u32>(arg0 + 0x30) + 0x24, 0);
        gabi::store<s16>(gabi::load<u32>(arg0 + 0x30) + 0x18, (s16)arg1);
    }
}

VERIFY(0x02051060, func_02051060);
