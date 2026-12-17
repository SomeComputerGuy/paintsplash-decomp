#include "paintsplash.h"

static void func_0235B2B4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0235B2B4, void, arg0);
    u32 temp_r3;
    s32 callRet0;

    if (gabi::load<s32>(arg0 + 0x48) != 0) {
        gabi::call<void>(0xC0004E18, gabi::load<s32>(arg0 + 0x54));
        if (gabi::load<s32>(arg0 + 0x40) == 0) {
            goto block_2;
        }
        goto block_4;
    }
    gabi::call<void>(0xC0004E48, gabi::load<s32>(arg0 + 0x58));
    if (gabi::load<s32>(arg0 + 0x40) != 0) {
block_4:
        temp_r3 = gabi::load<u32>(arg0 + 8);
        callRet0 = gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(temp_r3) + 0x1C), temp_r3, gabi::load<s32>(arg0 + 0x40), -0x1000);
        gabi::store<s32>(arg0 + 0x3C, callRet0);
        return;
    }
block_2:
    gabi::store<s32>(arg0 + 0x3C, 0);
}

VERIFY(0x0235B2B4, func_0235B2B4);
