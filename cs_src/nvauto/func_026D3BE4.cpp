#include "paintsplash.h"

static s32 func_026D3BE4(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    PAINTSPLASH_FUNC(0x026D3BE4, s32, arg0, arg1, arg2, arg3, arg4);
    s32 temp_r12;
    s32 temp_r29;
    s32 temp_r29_2;
    s32 temp_r29_3;
    s32 temp_r30;
    s32 temp_r30_2;
    s32 temp_r30_3;
    s32 temp_r30_4;
    s32 temp_r3;
    s32 var_r31;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;

    if ((s32)gabi::load<u8>(arg0 + 0x10) != 0) {
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(arg0 + 0xC) + 0x1C), arg0, arg1, arg2, arg3, arg4);
    }
    temp_r30 = arg4 + 0xC; gabi::store<s32>(arg0 + 0x80, arg4);
    gabi::call<void>(0xC0004708, temp_r30);
    temp_r3 = gabi::call<s32>(0x026D3990, arg4);
    if (temp_r3 != 0) {
        var_r31 = temp_r3;
        if (var_r31 != 0) {
            gabi::call<void>(0x0274D65C, var_r31, 0xA80);
            gabi::call<void>(0xC0004458, var_r31);
            gabi::call<void>(0xC00047B0, temp_r30);
            gabi::call<void>(0xC0004498, var_r31, gabi::load<s32>(arg0 + 0x84));
            callRet0 = gabi::call<s32>(0xC0004470, arg1, var_r31, arg2, arg3, arg0 + 0x18, 0);
            if (callRet0 != 0) {
                goto block_7;
            }
            goto block_10;
        }
    }
    var_r31 = 0;
    gabi::call<void>(0xC0004458, 0);
    gabi::call<void>(0xC00047B0, temp_r30);
    gabi::call<void>(0xC0004498, 0, gabi::load<s32>(arg0 + 0x84));
    callRet1 = gabi::call<s32>(0xC0004470, arg1, 0, arg2, arg3, arg0 + 0x18, 0);
    if (callRet1 != 0) {
block_7:
        temp_r30_2 = gabi::load<s32>(arg0 + 0x80);
        temp_r29 = temp_r30_2 + 0xC;
        gabi::call<void>(0xC0004708, temp_r29);
        if (var_r31 != 0) {
            gabi::call<void>(0x026D39B4, temp_r30_2, var_r31);
        }
        gabi::call<void>(0xC00047B0, temp_r29);
        return 0;
    }
block_10:
    callRet2 = gabi::call<s32>(0xC0004440, arg1, var_r31, gabi::load<s32>(arg0 + 0x18), arg0 + 0x1C, 0);
    if (callRet2 != 0) {
        gabi::call<void>(0xC0004410, arg1, var_r31, gabi::load<s32>(arg0 + 0x18), 0);
        temp_r30_3 = gabi::load<s32>(arg0 + 0x80);
        temp_r29_2 = temp_r30_3 + 0xC;
        gabi::call<void>(0xC0004708, temp_r29_2);
        if (var_r31 != 0) {
            gabi::call<void>(0x026D39B4, temp_r30_3, var_r31);
        }
        gabi::call<void>(0xC00047B0, temp_r29_2);
        return 0;
    }
    temp_r29_3 = gabi::load<s32>(arg0 + 0x80);
    temp_r30_4 = temp_r29_3 + 0xC;
    gabi::call<void>(0xC0004708, temp_r30_4);
    if (var_r31 != 0) {
        gabi::call<void>(0x026D39B4, temp_r29_3, var_r31);
    }
    gabi::call<void>(0xC00047B0, temp_r30_4);
    gabi::store<s32>(arg0 + 0x14, arg1);
    temp_r12 = gabi::load<s32>(arg0 + 0x2C);
    gabi::store<s32>(arg0 + 0x88, 0); gabi::store<s32>(arg0 + 0x8C, temp_r12); gabi::store<u8>(arg0 + 0x10, 1u);
    return 1;
}

VERIFY(0x026D3BE4, func_026D3BE4);
