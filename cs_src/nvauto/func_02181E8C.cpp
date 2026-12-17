#include "paintsplash.h"

static void func_02181E8C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02181E8C, void, arg0);
    if (gabi::load<s32>(arg0 + 0x4C0) >= 0x14) {
        gabi::store<s32>(arg0 + 0x4F0, gabi::load<s32>(gabi::load<u32>(0x100B5F54u) + 0x114));
        gabi::call<void>(0x02211748, (s32)gabi::load<u32>(0x100B5F54u));
        gabi::store<s32>(arg0 + 0x4C0, 0);
    }
}

VERIFY(0x02181E8C, func_02181E8C);
