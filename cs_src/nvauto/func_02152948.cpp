#include "paintsplash.h"

static void func_02152948(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02152948, void, arg0);
    gabi::NativeFrame<0x140u> frame;
    u32 temp_r10;

    gabi::call<void>(0x02747AE0, (s32)(frame + 0x30), 0x1001AEE0);
    if (gabi::load<s32>(gabi::load<u32>(arg0 + 0x2CC) + 0x14) != 0) {
        gabi::call<void>(0x02747AE0, (s32)(frame + 0xB0), 0x1001AEC8);
        temp_r10 = gabi::load<u32>(arg0 + 0x2CC);
        if (gabi::load<s32>(temp_r10 + 0x14) != 0) {
            gabi::call<void>(0x0216561C, gabi::load<s32>(0x100B5F50u), (s32)(frame + 0x10), gabi::load<s32>(arg0 + 0x2C8), gabi::load<s32>(gabi::load<u32>(gabi::load<u32>(arg0 + 0x1E8) + 0x7C) + 0x1C), (s32)(frame + 0x30), (s32)(frame + 0xB0), gabi::load<s32>(temp_r10 + 0x18), gabi::load<s32>(temp_r10 + 0x24));
            gabi::store<s32>(arg0 + 0x458, gabi::load<s32>((frame + 0x10))); gabi::store<s32>(arg0 + 0x45C, gabi::load<s32>((frame + 0x14)));
            return;
        }
    }
    gabi::call<void>(0x0216561C, gabi::load<s32>(0x100B5F50u), (s32)(frame + 0x20), gabi::load<s32>(arg0 + 0x2C8), gabi::load<s32>(gabi::load<u32>(gabi::load<u32>(arg0 + 0x1E8) + 0x7C) + 0x1C), (s32)(frame + 0x30), 0, gabi::load<s32>(gabi::load<u32>(arg0 + 0x2CC) + 0x18), gabi::load<s32>(gabi::load<u32>(arg0 + 0x2CC) + 0x24));
    gabi::store<s32>(arg0 + 0x458, gabi::load<s32>((frame + 0x20))); gabi::store<s32>(arg0 + 0x45C, gabi::load<s32>((frame + 0x24)));
}

VERIFY(0x02152948, func_02152948);
