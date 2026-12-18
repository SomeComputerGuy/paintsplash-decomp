#include "paintsplash.h"

static u8 func_02552288(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02552288, u8, arg0);
    s32 temp_r30;
    s32 temp_r30_2;
    s32 temp_r3;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;
    s32 callRet4;
    s32 callRet5;
    s32 callRet6;
    s32 callRet7;
    s32 callRet8;
    s32 callRet9;

    callRet0 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    if (gabi::load<s32>(callRet0 + 0x68) & 0x80000000u) {
        temp_r30_2 = gabi::call<s32>(0x022D9420, gabi::load<s32>(0x100B5EF4u));
        temp_r3 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
        if (temp_r30_2 == 0) {
            gabi::store<s32>(temp_r3 + 0x14, 1);
            return 0u;
        }
        callRet1 = gabi::call<s32>(0x021155E0, gabi::load<s32>(temp_r3 + 0x34));
        gabi::store<s32>(callRet1, temp_r30_2);
        callRet2 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
        callRet3 = gabi::call<s32>(0x021155E0, gabi::load<s32>(callRet2 + 0x34));
        temp_r30 = gabi::load<s32>(callRet3);
        callRet4 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
        gabi::store<s32>(callRet4 + 0x14, 1);
        callRet5 = gabi::call<s32>(0x022644B4, temp_r30, arg0);
        return (u8)(callRet5 ^ 1);
    }
    callRet6 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    callRet7 = gabi::call<s32>(0x021155E0, gabi::load<s32>(callRet6 + 0x34));
    temp_r30 = gabi::load<s32>(callRet7);
    callRet8 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    gabi::store<s32>(callRet8 + 0x14, 1);
    callRet9 = gabi::call<s32>(0x022644B4, temp_r30, arg0);
    return (u8)(callRet9 ^ 1);
}

VERIFY(0x02552288, func_02552288);
