#include "paintsplash.h"
#include "Class_026D03F8.h"

static s32 func_026D1BCC(Class_026D03F8* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x026D1BCC, s32, arg0, arg1, arg2);
    s32 temp_r3;
    s32 temp_r3_2;

    temp_r3 = gabi::call<s32>(0x026D046C, (s32)arg0->mInner.get(), arg1);
    if (temp_r3 == 0 || gabi::call<s32>(0x026D0CC0, temp_r3) != 2 || (gabi::call<void>(0x026D0CB4, temp_r3), (temp_r3_2 = gabi::call<s32>(0x026D1794, (s32)gabi::cpu->r[3])), temp_r3_2 == 0 != 0)) {
        return 0;
    }
    gabi::store<s8>(arg2, (s8)(((u8)(gabi::load<u32>(temp_r3_2) >> 8) ^ 1) == 0));
    gabi::store<s32>(arg2 + 4, gabi::load<s32>(temp_r3_2 + 4));
    gabi::store<s32>(arg2 + 8, gabi::load<s32>(temp_r3_2 + 8));
    return 1;
}

VERIFY(0x026D1BCC, func_026D1BCC);
