#include "paintsplash.h"

static void func_025737E0(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x025737E0, void, arg0, arg1);
    s32 temp_r3;
    s32 callRet0;

    if ((gabi::load<s32>(arg1) | gabi::load<s32>(arg1 + 4)) == 0 || ((temp_r3 = gabi::call<s32>(0x02414A40, arg1)), temp_r3 == 0 != 0) || gabi::load<s32>(temp_r3) == 0 || gabi::load<u32>(temp_r3 + 0x14) != gabi::load<u32>(arg1 + 8)) {
        gabi::call<void>(0x0211E278, arg0, 0x1007E598);
        return;
    }
    gabi::call<void>(0x0226DBCC, arg1);
    callRet0 = gabi::call<s32>(0x0225BB58, (s32)gabi::cpu->r[3]);
    gabi::call<void>(0x0211E278, arg0, callRet0);
}

VERIFY(0x025737E0, func_025737E0);
