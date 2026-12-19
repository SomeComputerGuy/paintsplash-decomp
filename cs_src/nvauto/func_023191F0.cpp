#include "paintsplash.h"

static void func_023191F0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023191F0, void, arg0);
    u32 temp_r3_2;
    s32 temp_r3;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;

    temp_r3 = gabi::call<s32>(0x02323844, gabi::load<s32>(0x100B5EF0u));
    callRet0 = gabi::call<s32>(0x02265108, temp_r3, arg0);
    if (callRet0 != 0 && gabi::load<s32>(temp_r3 + 0x520) & 1) {
        gabi::call<void>(0x023177D0, arg0);
        temp_r3_2 = (u32)gabi::call<s32>(0x02318C14, (s32)gabi::cpu->r[3]);
        gabi::store<s32>(temp_r3_2, gabi::load<s32>(temp_r3_2) + 1);
        gabi::call<void>(0x023177D0, arg0);
        callRet1 = gabi::call<s32>(0x02318C14, (s32)gabi::cpu->r[3]);
        if (gabi::load<s32>(callRet1) > 8) {
            gabi::call<void>(0x023191D4, 6, arg0, 0);
        }
    } else {
        gabi::call<void>(0x023177D0, arg0);
        callRet2 = gabi::call<s32>(0x02318C14, (s32)gabi::cpu->r[3]);
        gabi::store<s32>(callRet2, 0);
    }
}

VERIFY(0x023191F0, func_023191F0);
