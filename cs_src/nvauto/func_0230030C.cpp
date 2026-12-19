#include "paintsplash.h"

static void func_0230030C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0230030C, void, arg0);
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r3_3;
    s32 temp_r3_4;
    s32 temp_r3_5;
    s32 temp_r3_6;
    s32 temp_r3_7;
    s32 temp_ret;
    s32 temp_ret_2;
    s32 temp_ret_3;
    s32 temp_ret_4;
    s32 var_r3;
    s32 var_r3_2;
    s32 var_r3_3;
    s32 var_r3_4;
    s32 var_r3_5;
    u32 var_r4;
    u32 var_r4_2;
    u32 temp_r31;
    s32 callRet0;
    u32 temp_retR4;
    u32 temp_ret_2R4;
    u32 temp_ret_3R4;
    u32 temp_ret_4R4;

    temp_r3 = gabi::load<s32>(arg0 + 0x40);
    if (temp_r3 != 0) {
        gabi::call<u64>(0x02305460, temp_r3, gabi::load<s32>(arg0 + 0x10));
    }
    var_r3 = gabi::load<s32>(arg0 + 0x50);
    if (var_r3 != 0 || ((temp_ret = gabi::call<s32>(0x02304AA4, 0, 0x100357CC, gabi::load<s32>(arg0 + 0x10)), temp_retR4 = gabi::cpu->r[4], temp_ret), (var_r3 = temp_ret), (var_r4 = temp_retR4), gabi::store<s32>(arg0 + 0x50, var_r3), var_r3 == 0 == 0)) {
        if ((s32)gabi::load<u8>(var_r3 + 0x244) == 0) {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(var_r3 + 0x250) + 0x14), var_r3);
            var_r3 = gabi::load<s32>(arg0 + 0x50);
        }
        var_r4 = ((void)gabi::call<u64>(0x022F06D0, var_r3), gabi::cpu->r[4]);
    }
    var_r3_2 = gabi::load<s32>(arg0 + 0x54);
    if (var_r3_2 != 0 || ((temp_ret_2 = gabi::call<s32>(0x02304AA4, 0, 0x100357CC, gabi::load<s32>(arg0 + 0xC)), temp_ret_2R4 = gabi::cpu->r[4], temp_ret_2), (var_r3_2 = temp_ret_2), (var_r4 = temp_ret_2R4), gabi::store<s32>(arg0 + 0x54, var_r3_2), var_r3_2 == 0 == 0)) {
        if ((s32)gabi::load<u8>(var_r3_2 + 0x244) == 0) {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(var_r3_2 + 0x250) + 0x14), var_r3_2, var_r4);
            var_r3_2 = gabi::load<s32>(arg0 + 0x54);
        }
        gabi::call<u64>(0x022F06D0, var_r3_2);
    }
    var_r3_3 = gabi::load<s32>(arg0 + 0x8954);
    if (var_r3_3 != 0 || ((temp_ret_3 = gabi::call<s32>(0x022EFD10, 0, 0x100357AC, gabi::load<s32>(arg0 + 0xC)), temp_ret_3R4 = gabi::cpu->r[4], temp_ret_3), (var_r3_3 = temp_ret_3), (var_r4_2 = temp_ret_3R4), gabi::store<s32>(arg0 + 0x8954, var_r3_3), var_r3_3 == 0 == 0)) {
        if ((s32)gabi::load<u8>(var_r3_3 + 0x244) == 0) {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(var_r3_3 + 0x250) + 0x14), var_r3_3);
            var_r3_3 = gabi::load<s32>(arg0 + 0x8954);
        }
        gabi::call<u64>(0x022F06D0, var_r3_3);
        var_r4_2 = ((void)gabi::call<u64>(0x022F1900, gabi::load<s32>(arg0 + 0x8954), 0x100357C0), gabi::cpu->r[4]);
    }
    temp_r3_2 = gabi::load<s32>(arg0 + 0x5C);
    if (temp_r3_2 != 0) {
        var_r4_2 = ((void)gabi::call<u64>(0x022F31E0, temp_r3_2, gabi::load<s32>(arg0 + 0xC)), gabi::cpu->r[4]);
    }
    var_r3_4 = gabi::load<s32>(arg0 + 0x58);
    if (var_r3_4 != 0 || ((temp_ret_4 = gabi::call<s32>(0x02304AA4, 0, 0x100357CC, gabi::load<s32>(arg0 + 0xC)), temp_ret_4R4 = gabi::cpu->r[4], temp_ret_4), (var_r3_4 = temp_ret_4), (var_r4_2 = temp_ret_4R4), gabi::store<s32>(arg0 + 0x58, var_r3_4), var_r3_4 == 0 == 0)) {
        if ((s32)gabi::load<u8>(var_r3_4 + 0x244) == 0) {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(var_r3_4 + 0x250) + 0x14), var_r3_4, var_r4_2);
            var_r3_4 = gabi::load<s32>(arg0 + 0x58);
        }
        gabi::call<u64>(0x022F06D0, var_r3_4);
        gabi::call<void>(0x022F1C18, gabi::load<s32>(arg0 + 0x58), 0x45);
    }
    if (gabi::load<s32>(arg0 + 0x60) == 0) {
        temp_r3_3 = gabi::call<s32>(0x02413DAC, 0x9C);
        if (temp_r3_3 != 0) {
            gabi::call<void>(0x0274D65C, temp_r3_3, 0x9C);
        }
        gabi::store<s32>(arg0 + 0x60, temp_r3_3);
        if (temp_r3_3 != 0) {
            gabi::store<s32>(temp_r3_3 + 0x24, 0);
            gabi::call<void>(0x022FD2AC, arg0, gabi::load<s32>(arg0 + 0x60), 0);
        }
    }
    if (gabi::load<s32>(arg0 + 0x64) == 0) {
        temp_r3_4 = gabi::call<s32>(0x02413DAC, 0x9C);
        if (temp_r3_4 != 0) {
            gabi::call<void>(0x0274D65C, temp_r3_4, 0x9C);
        }
        gabi::store<s32>(arg0 + 0x64, temp_r3_4);
        if (temp_r3_4 != 0) {
            gabi::store<s32>(temp_r3_4 + 0x24, 0);
            gabi::call<void>(0x022FD2AC, arg0, gabi::load<s32>(arg0 + 0x64), 0);
        }
    }
    if (gabi::load<s32>(arg0 + 0x68) == 0) {
        temp_r3_5 = gabi::call<s32>(0x02413DAC, 0x9C);
        if (temp_r3_5 != 0) {
            gabi::call<void>(0x0274D65C, temp_r3_5, 0x9C);
        }
        gabi::store<s32>(arg0 + 0x68, temp_r3_5);
        gabi::store<s32>(temp_r3_5 + 0x24, 0);
    }
    if (gabi::load<s32>(arg0 + 0x6C) == 0) {
        temp_r3_6 = gabi::call<s32>(0x02413DAC, 0x9C);
        if (temp_r3_6 != 0) {
            gabi::call<void>(0x0274D65C, temp_r3_6, 0x9C);
        }
        gabi::store<s32>(arg0 + 0x6C, temp_r3_6);
        gabi::store<s32>(temp_r3_6 + 0x24, 0);
    }
    temp_r3_7 = gabi::load<s32>(arg0 + 0x44);
    if (temp_r3_7 != 0) {
        gabi::call<u64>(0x02305460, temp_r3_7, gabi::load<s32>(arg0 + 0xC));
    }
    temp_r31 = (u32)(arg0 + 0x8954);
    if (gabi::load<s32>(temp_r31 + 4) == 0) {
        callRet0 = gabi::call<s32>(0x022EFD10, 0, 0x100357D8, gabi::load<s32>(arg0 + 0xC));
        gabi::store<s32>(temp_r31 + 4, callRet0);
    }
    var_r3_5 = gabi::load<s32>(arg0 + 0x74);
    if (var_r3_5 != 0 || ((var_r3_5 = gabi::call<s32>(0x02300268, arg0)), gabi::store<s32>(arg0 + 0x74, var_r3_5), var_r3_5 == 0 == 0)) {
        gabi::call<void>(0x023778A8, var_r3_5);
        gabi::store<s8>(gabi::load<s32>(arg0 + 0x74) + 0x72, (s8)1);
    }
}

VERIFY(0x0230030C, func_0230030C);
