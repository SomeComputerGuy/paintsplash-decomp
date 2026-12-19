#include "paintsplash.h"
#include "g_globals.h"

static void func_0257840C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0257840C, void, arg0, arg1);
    s32 temp_r31;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;

    temp_r3 = gabi::call<s32>(0x0226DBCC, arg0);
    if (temp_r3 == 0 || ((temp_r3_2 = gabi::call<s32>(0x02314C90, temp_r3)), temp_r3_2 == 0 != 0) || gabi::load<u32>(temp_r3_2 + 0x52C) >> 0x10 & 1) {
        callRet0 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
        if (gabi::load<s32>(callRet0 + 0x68) & 0x80000000u) {
            callRet1 = gabi::call<s32>(0x0226DBCC, arg0);
            gabi::call<void>(0x02316E10, callRet1, 0, 1, 0);
        }
        if (arg1 == 0) {
            callRet2 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
            gabi::store<s32>(callRet2 + 0x14, 1);
            return;
        }
        temp_r31 = gabi::call<s32>(0x02317CEC, temp_r3);
        callRet3 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
        gabi::store<s32>(callRet3 + 0x14, temp_r31 ^ 1);
    }
}

VERIFY(0x0257840C, func_0257840C);
