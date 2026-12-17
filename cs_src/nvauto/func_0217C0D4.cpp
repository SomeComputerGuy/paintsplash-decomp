#include "paintsplash.h"

static void func_0217C0D4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0217C0D4, void, arg0);
    u32 temp_r10;

    if ((s32)gabi::load<u8>(arg0 + 1) == 0) {
        gabi::call<s32>(0x0217AF50, arg0 + 0x18, arg0 + 0x260);
        temp_r10 = gabi::load<u32>(arg0 + 0x14);
        if ((s32)gabi::load<u8>(temp_r10 + 0x36) == 0) {
            gabi::call<s32>(0x0217B47C, arg0 + 0x260, 0x1001D534, gabi::load<s32>(gabi::load<u32>(temp_r10 + 0x7C) + 0x67C), 0x1001D538);
            gabi::call<s32>(0x0217A3BC, arg0 + 0x260, 0, 0, 0, 2);
            gabi::call<s32>(0x0217B6B4, arg0);
            return;
        }
        gabi::call<s32>(0x0217B47C, arg0 + 0x260, 0x1001D534, gabi::load<s32>(gabi::load<u32>(gabi::load<u32>(0x100B5EECu) + 0x188) + 0x18), 0x1001D538);
        gabi::call<s32>(0x0217A3BC, arg0 + 0x260, 0, 0, 0, 2);
        gabi::call<s32>(0x0217B6B4, arg0);
    }
}

VERIFY(0x0217C0D4, func_0217C0D4);
