#include "paintsplash.h"

struct Frame_02249B34 {
    u8 sp10[0x18];
    u8 sp28[0xC];
};

static s32 func_02249B34(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02249B34, s32, arg0, arg1, arg2);
    gabi::Local<Frame_02249B34> frame;
    s32 temp_r6;
    s32 temp_ret;
    s32 var_r30;
    u32 var_r31;
    u32 temp_r30;
    u32 var_r11;
    u32 var_r12;
    u32 spC;
    s32 sp8;
    s32 callRet0;
    u32 temp_retR4;

    gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(arg1 + 0x64) + 0x14), arg1 + 0x60, arg1, arg2);
    temp_r30 = gabi::load<u32>(arg1 + 0x60);
    gabi::call<void>(0x02265704, arg2);
    temp_ret = gabi::call<s32>(0x021DF6B0, (s32)gabi::cpu->r[3]); temp_retR4 = gabi::cpu->r[4];
    sp8 = temp_ret; spC = temp_retR4;
    if (temp_r30 == 0u || (s32)gabi::load<u8>(temp_r30) == 0) {
        return spC != 0;
    }
    gabi::call<void>(0x020004B0, (s32)gabi::ea(frame.get()->sp10), 0, 0);
    var_r11 = temp_r30 - 1;
    do {
        var_r11 += 1;
    } while ((s32)gabi::load<u8>(var_r11) != 0);
    gabi::call<void>(0x020009DC, (s32)gabi::ea(frame.get()->sp10), (s32)temp_r30, (s32)(var_r11 - temp_r30));
    var_r31 = spC; var_r30 = 0;
    if ((s32)var_r31 != 0) {
loop_7:
        temp_r6 = gabi::load<s32>(gabi::load<u32>(var_r30 * 4 + sp8) + 0x140);
        var_r12 = (u32)(temp_r6 - 1);
        do {
            var_r12 += 1;
        } while ((s32)gabi::load<u8>(var_r12) != 0);
        callRet0 = gabi::call<s32>(0x020010FC, (s32)gabi::ea(frame.get()->sp10), 0, gabi::load<s32>(gabi::ea(frame.get()->sp28)), temp_r6, (s32)(var_r12 - temp_r6));
        if (callRet0 == 0) {
            gabi::call<void>(0x020004B0, (s32)gabi::ea(frame.get()->sp10), 1, 0);
            return 1;
        }
        var_r31 -= 1;
        var_r30 += 1;
        if (var_r31 == 0) {
            gabi::call<void>(0x020004B0, (s32)gabi::ea(frame.get()->sp10), 1, 0);
            return 0;
        }
        goto loop_7;
    }
    gabi::call<void>(0x020004B0, (s32)gabi::ea(frame.get()->sp10), 1, 0);
    return 0;
}

VERIFY(0x02249B34, func_02249B34);
