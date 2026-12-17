#include "paintsplash.h"

static void func_026E31D0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x026E31D0, void, arg0);
    s32 temp_r30;
    u32 temp_r3;
    s32 callRet0;

    if (gabi::load<s32>(arg0 + 0x34) != 0) {
        temp_r30 = arg0 + 4;
        gabi::call<void>(0xC0004708, temp_r30);
        gabi::call<void>(0x026E3190, arg0 + 0x34);
        gabi::call<void>(0xC00047B0, temp_r30);
        temp_r3 = (u32)gabi::call<s32>(0x026D2DC4);
        if ((s32)gabi::load<u8>(temp_r3) != 0) {
            callRet0 = gabi::call<s32>(0x026D2F00, (s32)temp_r3, 1);
            gabi::call<void>(0x026D30EC, (s32)temp_r3, callRet0);
        }
    }
}

VERIFY(0x026E31D0, func_026E31D0);
