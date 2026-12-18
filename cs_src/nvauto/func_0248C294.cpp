#include "paintsplash.h"

static s32 func_0248C294()
{
    PAINTSPLASH_FUNC(0x0248C294, s32);
    s32 temp_r3;
    s32 var_r28;
    s32 var_r31;
    u32 temp_r10;
    u32 temp_r12;
    u32 temp_r27;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;
    s32 callRet4;

    temp_r12 = gabi::load<u32>(0x100B5F44u);
    var_r31 = gabi::load<s32>(temp_r12 + 0x66C); temp_r27 = temp_r12 + 0x668;
    if (var_r31 != 0) {
        var_r31 = gabi::load<s32>(temp_r27 + 8) - var_r31 >> 2;
    }
    var_r28 = 0;
    if (var_r31 > 0) {
loop_4:
        callRet0 = gabi::call<s32>(0x02130128, (s32)temp_r27, var_r28);
        callRet1 = gabi::call<s32>(0x022035BC, gabi::load<s32>(gabi::load<u32>(callRet0) + 0xDC));
        temp_r10 = gabi::load<u32>(callRet1 + 8);
        if (temp_r10 != 0u) {
            temp_r3 = gabi::call<s32>(0x021EC5D4, gabi::load<s32>(temp_r10 + 0x10));
            if (temp_r3 != 0 && gabi::load<s32>(temp_r3 + 0xA0) & 4 && gabi::load<s32>(temp_r3 + 0x3C) + gabi::load<s32>(temp_r3 + 0x40) > 0) {
                callRet2 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
                gabi::store<s32>(callRet2 + 0x14, 1);
                return 1;
            }
        }
        var_r31 -= 1;
        var_r28 += 1;
        if (var_r31 == 0) {
            callRet3 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
            gabi::store<s32>(callRet3 + 0x14, 1);
            return 0;
        }
        goto loop_4;
    }
    callRet4 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    gabi::store<s32>(callRet4 + 0x14, 1);
    return 0;
}

VERIFY(0x0248C294, func_0248C294);
