#include "paintsplash.h"

static void func_023441D8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023441D8, void, arg0);
    gabi::NativeFrame<0x18u> frame;
    u32 temp_r9;
    u32 var_r8;
    u32 temp_r0;
    u32 temp_r6;
    u32 temp_r3;
    s32 callRet0;

    temp_r0 = gabi::load<u32>(arg0 + 0x228);
    gabi::store<u32>((frame + 0xC), temp_r0); var_r8 = (frame + 0xC); gabi::store<u32>((frame + 0x8), 0x600000u);
    if (temp_r0 >= 0x600000) {
        var_r8 = (frame + 0x8);
    }
    temp_r6 = gabi::load<u32>(var_r8);
    if (gabi::load<s32>(arg0 + 0x2BC) >= 0 && (s32)gabi::load<u8>(arg0 + 0x288) == 0) {
        temp_r3 = gabi::load<u32>(arg0 + 0x214);
        temp_r9 = gabi::load<u32>(gabi::load<u32>(temp_r3) + 0x1C);
        callRet0 = gabi::call_ptr<s32>(temp_r9, temp_r3, (temp_r6 & 0xFFFFFFC0u) + 0x40, gabi::load<s32>(arg0 + 0x210), temp_r6, 0x600000, var_r8, temp_r9);
        gabi::store<s32>(arg0 + 0x27C, callRet0);
        gabi::store<u32>(arg0 + 0x280, gabi::load<u32>(arg0 + 0x228));
    }
}

VERIFY(0x023441D8, func_023441D8);
