#include "paintsplash.h"

static s32 func_02057F58(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02057F58, s32, arg0, arg1);
    u32 temp_r11;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;

    callRet0 = gabi::call<s32>(0x020FB518, arg1, 0x10007BE4);
    if (callRet0 != 0) {
        callRet1 = gabi::call<s32>(0x020FB564, gabi::load<s32>(gabi::load<u32>(arg0 + 0x58) + 0xC0), 0x10007BE4);
        if (callRet1 != 0 || (s32)gabi::load<u8>(arg0 + 0x11C) != 0) {
            return gabi::load<s32>(gabi::load<u32>(arg0 + 0x58) + 0xC0);
        }
        temp_r11 = gabi::load<u32>(gabi::load<u32>(arg0 + 0x58) + 0xA4);
        if (temp_r11 != 0u && gabi::call<s32>(0x020FB564, gabi::load<s32>(temp_r11 + 0x14), 0x10007BE4) != 0) {
            return gabi::load<s32>(gabi::load<u32>(gabi::load<u32>(arg0 + 0x58) + 0xA4) + 0x14);
        }
        goto block_8;
    }
    callRet2 = gabi::call<s32>(0x020FB518, arg1, 0x10007BE5);
    if (callRet2 != 0) {
block_8:
        return gabi::load<s32>(gabi::load<u32>(gabi::load<s32>(arg0 + 0x50) + 0x1FB0));
    }
    return gabi::call<s32>(0x020D5704, gabi::load<s32>(arg0 + 0x50), arg1);
}

VERIFY(0x02057F58, func_02057F58);
