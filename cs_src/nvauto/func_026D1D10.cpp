#include "paintsplash.h"
#include "Class_026D03F8.h"

static s32 func_026D1D10(Class_026D03F8* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x026D1D10, s32, arg0, arg1, arg2);
    s32 temp_r3;
    u32 temp_r3_2;
    s8 callRet0;
    s32 callRet1;

    temp_r3 = gabi::call<s32>(0x026D046C, (s32)arg0->mInner.get(), arg1);
    if (temp_r3 == 0 || gabi::call<s32>(0x026D0CC0, temp_r3) != 3) {
        return 0;
    }
    temp_r3_2 = (u32)gabi::call<s32>(0x026D1CC4, temp_r3);
    gabi::store<s32>(gabi::cpu->r[5], gabi::load<s32>(temp_r3_2));
    gabi::store<s32>(gabi::cpu->r[5] + 4, gabi::load<s32>(temp_r3_2 + 4));
    callRet0 = gabi::call<s8>(0x026D1CD0, (s32)temp_r3_2);
    gabi::store<s8>(gabi::cpu->r[5] + 8, callRet0);
    callRet1 = gabi::call<s32>(0x026D1CF0, (s32)temp_r3_2);
    gabi::store<s8>(gabi::cpu->r[5] + 9, (s8)(callRet1 != 0));
    return 1;
}

VERIFY(0x026D1D10, func_026D1D10);
