#include "paintsplash.h"
#include "Class_026D03F8.h"

static s32 func_026D20B0(Class_026D03F8* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x026D20B0, s32, arg0, arg1, arg2);
    s32 temp_r3;

    temp_r3 = gabi::call<s32>(0x026D05B0, (s32)arg0->mInner.get(), arg1);
    if (temp_r3 == 0) {
        return 0;
    }
    gabi::store<s32>(gabi::cpu->r[5], gabi::load<s32>(temp_r3));
    gabi::store<s32>(gabi::cpu->r[5] + 4, gabi::load<s32>(temp_r3 + 4));
    gabi::store<s32>(gabi::cpu->r[5] + 8, temp_r3 + gabi::load<s32>(temp_r3 + 0xC));
    return 1;
}

VERIFY(0x026D20B0, func_026D20B0);
