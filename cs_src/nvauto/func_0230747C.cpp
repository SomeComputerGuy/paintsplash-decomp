#include "paintsplash.h"

static void func_0230747C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0230747C, void, arg0);
    f32 temp_f31;
    s32 callRet0;
    s32 callRet1;

    temp_f31 = gabi::load<f32>(0x10035BC4u);
    if ((s32)gabi::load<u8>(arg0 + 0x20) == 0 && (s32)gabi::load<u8>(gabi::load<u32>(arg0 + 0x14) + 0x15) != 0) {
        gabi::call<void>(0x02306A78, arg0);
        gabi::call<void>(0x02301AE8, (s32)gabi::cpu->r[3], temp_f31);
        gabi::store<u8>(arg0 + 0x20, 1u);
    }
    gabi::call<void>(0x02306A78, arg0);
    callRet0 = gabi::call<s32>(0x02301B18, (s32)gabi::cpu->r[3]);
    if (callRet0 == 0) {
        gabi::call<void>(0x02306A78, arg0);
        callRet1 = gabi::call<s32>(0x02301B48, (s32)gabi::cpu->r[3]);
        if (callRet1 == 0) {
            gabi::call<void>(0x023072C8, arg0);
            if ((s32)gabi::load<u8>(arg0 + 0x20) == 0) {
                gabi::call<void>(0x02306A78, arg0);
                gabi::call<void>(0x02301AE8, (s32)gabi::cpu->r[3], temp_f31);
            }
            gabi::call<void>(0x02306A68, arg0, 0x11);
        }
    }
}

VERIFY(0x0230747C, func_0230747C);
