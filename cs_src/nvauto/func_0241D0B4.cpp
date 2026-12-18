#include "paintsplash.h"

static void func_0241D0B4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0241D0B4, void, arg0);
    s32 var_r30;
    u32 temp_r12;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;
    s32 callRet4;
    s32 callRet5;

    gabi::call<void>(0x0263198C, arg0 + 0x18);
    if (gabi::load<s32>(0x100B5F20u) != 0 && gabi::call<s32>(0x022FE630) != 0) {
        gabi::call<void>(0x02631F64, arg0 + 0x18, 0x10045234, 2, 0, 0);
        callRet0 = gabi::call<s32>(0x0265E8E0);
        if (callRet0 != 0) {
            goto block_5;
        }
        goto block_7;
    }
    gabi::call<void>(0x02631F64, arg0 + 0x18, 0x10045228, 2, 0, 0);
    callRet1 = gabi::call<s32>(0x0265E8E0);
    if (callRet1 != 0) {
block_5:
        callRet2 = gabi::call<s32>(0x0265E8E0);
        callRet3 = gabi::call<s32>(0x02658C7C, callRet2);
        if (callRet3 != 0) {
            goto block_9;
        }
        goto block_11;
    }
block_7:
    temp_r12 = gabi::load<u32>(0x100B5EECu);
    if (temp_r12 != 0u && (s32)gabi::load<u8>(temp_r12 + 0x60) != 0) {
block_9:
        gabi::call<void>(0x02631F64, arg0 + 0x18, 0x10045218, 3, 0, 0);
        var_r30 = 0x10045220;
        callRet4 = gabi::call<s32>(0x0222199C, gabi::load<s32>(0x100B5F58u), 0x10045240);
        if (callRet4 != 0) {
            goto block_12;
        }
    } else {
block_11:
        gabi::call<void>(0x02631F64, arg0 + 0x18, 0x10045210, 3, 0, 0);
        var_r30 = 0x10045220;
        callRet5 = gabi::call<s32>(0x0222199C, gabi::load<s32>(0x100B5F58u), 0x10045240);
        if (callRet5 != 0) {
block_12:
            var_r30 = 0x10045208;
        }
    }
    gabi::call<void>(0x02631F64, arg0 + 0x18, var_r30, 4, 0, 0);
    gabi::store<s32>(arg0 + 0x208, 0);
}

VERIFY(0x0241D0B4, func_0241D0B4);
