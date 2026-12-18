#include "paintsplash.h"

static s32 func_020A57FC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x020A57FC, s32, arg0);
    s32 temp_r30;
    s32 var_r12;
    s32 callRet0;

    if (gabi::load<s32>(arg0 + 0x10) != 0 || ((temp_r30 = gabi::load<s32>(arg0 + 0x78) + 0x3C), gabi::call<s32>(0x020A7280, temp_r30) == 0 != 0)) {
        return 0;
    }
    if (gabi::load<s32>(temp_r30 + 0xC) & 0x80000000u) {
        return gabi::load<s32>(gabi::load<u32>(arg0 + 0x15C));
    }
    callRet0 = gabi::call<s32>(0x020F8968, gabi::load<s32>(arg0 + 0x78));
    if (callRet0 != 0) {
        var_r12 = 0;
        if (gabi::load<s32>(gabi::load<s32>(arg0 + 0x78) + 0xA4) != 0) {
            var_r12 = 1;
        }
        return gabi::load<s32>(var_r12 * 4 + gabi::load<s32>(arg0 + 0x14C));
    }
    return gabi::load<s32>(arg0 + 0x160);
}

VERIFY(0x020A57FC, func_020A57FC);
