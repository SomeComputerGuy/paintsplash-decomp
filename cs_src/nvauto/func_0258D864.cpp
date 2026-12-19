#include "paintsplash.h"
#include "g_globals.h"

static void func_0258D864(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0258D864, void, arg0);
    s32 temp_r12;
    s32 temp_r28;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r3_3;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;

    callRet0 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    if (gabi::load<s32>(callRet0 + 0x68) & 0x80000000u) {
        temp_r3 = gabi::call<s32>(0x0262BEAC);
        if (temp_r3 != 0) {
            gabi::call<void>(0x0262B768, temp_r3);
        }
    }
    temp_r3_2 = gabi::call<s32>(0x0262BEAC);
    if (temp_r3_2 != 0) {
        temp_r28 = gabi::call<s32>(0x0262BDD0, temp_r3_2);
        temp_r12 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
        if (temp_r28 != 0) {
            gabi::store<s32>(temp_r12 + 0x14, 0);
            gabi::call<void>(0x0211E278, arg0, 0x10082EE8);
            return;
        }
        gabi::store<s32>(temp_r12 + 0x14, 1);
        temp_r3_3 = gabi::call<s32>(0x0262BDE4, temp_r3_2);
        if (temp_r3_3 >= 0) {
            callRet1 = gabi::call<s32>(0x022035BC, temp_r3_3);
            gabi::call<void>(0x0211E278, arg0, gabi::load<s32>(callRet1));
            return;
        }
        goto block_8;
    }
block_8:
    callRet2 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<s32>(callRet2 + 0x14, 1);
    gabi::call<void>(0x0211E278, arg0, 0x10082EE8);
}

VERIFY(0x0258D864, func_0258D864);
