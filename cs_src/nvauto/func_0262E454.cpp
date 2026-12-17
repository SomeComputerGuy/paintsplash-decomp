#include "paintsplash.h"

static void func_0262E454(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0262E454, void, arg0);
    s32 temp_r10;
    s32 temp_r11;
    s32 temp_r4;
    s32 callRet0;

    callRet0 = gabi::call<s32>(0x0262D9F4, arg0, 0xFFFF);
    if (callRet0 == 0) {
        gabi::call<void>(0x0262DB08, arg0);
    }
    temp_r11 = gabi::load<s32>(arg0 + 0x80); temp_r10 = gabi::load<s32>(arg0 + 0x74);
    gabi::store<s32>(arg0 + 0x70, gabi::load<s32>(arg0 + 0x78));
    gabi::store<s32>(arg0 + 0x78, temp_r10); gabi::store<s32>(arg0 + 0x80, temp_r11 | temp_r10); gabi::store<s32>(arg0 + 0x7C, temp_r11); gabi::store<s32>(arg0 + 0x74, 0);
    if (gabi::load<s32>(arg0 + 0x20) != 0) {
        temp_r4 = gabi::load<s32>(arg0 + 0x78) & gabi::load<s32>(arg0 + 0x6C);
        if (temp_r4 != 0) {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(arg0) + 0xC), arg0, temp_r4, arg0);
        }
    }
}

VERIFY(0x0262E454, func_0262E454);
