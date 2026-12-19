#include "paintsplash.h"

static s32 func_0271C90C(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x0271C90C, s32, arg0, arg1, arg2, arg3);
    s32 temp_r12;
    s32 temp_r6;
    s32 temp_r7;
    u32 temp_r10;
    s32 callRet0;

    if (arg2 == 0) {
        return -0x98967C;
    }
    callRet0 = gabi::call<s32>(0x0270A7E0, arg1, 0, gabi::load<s32>(arg0 + 0x38));
    if (callRet0 != 0) {
        return -0x989678;
    }
    if (gabi::load<u32>(arg0 + 0x5C) == (u32)arg1) {
        gabi::store<s32>(arg2, gabi::load<s32>(arg0 + 0x60));
        return 0;
    }
    temp_r6 = gabi::load<s32>(arg0 + 0x58);
    gabi::store<u32>(arg0 + 0x5C, (u32)-1);
    if (temp_r6 != 0 && gabi::load<s32>(arg0 + 0x38) != 0) {
        if ((s32)gabi::load<u8>(arg0 + 0x48) == 0) {
            gabi::store<s32>(arg2, gabi::load<s32>(arg1 * 4 + temp_r6));
            return 0;
        }
        temp_r12 = gabi::load<s32>(arg0 + 0x40); temp_r10 = gabi::load<u32>(arg0 + 0x3C);
        if ((u32)arg1 >= temp_r12 * temp_r10 && (u32)arg1 < (temp_r12 + 1) * temp_r10) {
            gabi::store<u32>(arg0 + 0x5C, (u32)arg1);
            temp_r7 = gabi::load<s32>(gabi::modwu(arg1, temp_r10) * 4 + temp_r6);
            gabi::store<s32>(arg2, temp_r7);
            gabi::store<s32>(arg0 + 0x60, temp_r7);
            return 0;
        }
        if (arg3 != 0) {
            gabi::store<u32>(arg3, gabi::divwu(arg1, temp_r10));
        }
        return -1;
    }
    gabi::store<s32>(arg2, -1);
    return 0;
}

VERIFY(0x0271C90C, func_0271C90C);
