#include "paintsplash.h"

static s32 func_026F47CC(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    PAINTSPLASH_FUNC(0x026F47CC, s32, arg0, arg1, arg2, arg3, arg4);
    s32 temp_r3;
    s32 temp_r3_2;

    gabi::call<void>(0x026F4314);
    temp_r3 = gabi::call<s32>(0x026F41D4, (s32)gabi::cpu->r[3]);
    if (temp_r3 == 0) {
        if (gabi::load<s32>(0x100D2B9Cu) == 0) {
            gabi::store<s32>(0x100D33A8u, 0x100D2BA0); gabi::store<s32>(0x100D33A4u, 0); gabi::store<s32>(0x100D2B9Cu, 1); gabi::store<s32>(0x100D2FA0u, 0);
        }
        gabi::call<void>(0x026E3D24, 0x100D2BA0, 0, 0, 0);
        return 0;
    }
    gabi::store<s8>(temp_r3 + 0xB2, (s8)1);
    gabi::call<void>(0x026DBD48);
    temp_r3_2 = gabi::call<s32>(0x026EA164, (s32)gabi::cpu->r[3], arg0, arg1, 0x026F43B0, temp_r3, arg4);
    if (temp_r3_2 == 0) {
        gabi::call<void>(0x026F4314);
        gabi::call<void>(0x026F4500, (s32)gabi::cpu->r[3], temp_r3);
        return 0;
    }
    gabi::store<s32>(temp_r3 + 0x238, temp_r3_2);
    gabi::call<void>(0x026F45E8, temp_r3, arg2, arg3);
    return temp_r3;
}

VERIFY(0x026F47CC, func_026F47CC);
