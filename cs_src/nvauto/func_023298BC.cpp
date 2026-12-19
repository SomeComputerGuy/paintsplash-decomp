#include "paintsplash.h"

static void func_023298BC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023298BC, void, arg0);
    s32 var_r29;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;
    s32 callRet4;
    u32 callRet5;
    s32 callRet6;
    s32 callRet7;
    s32 callRet8;
    s32 callRet9;
    s32 callRet10;
    s32 callRet11;
    s32 callRet12;

    callRet0 = gabi::call<s32>(0x02320308, arg0);
    if (callRet0 != 0 && gabi::call<s32>(0x0231B0D4, arg0) == 0 && gabi::call<s32>(0x0231B294, arg0) == 0 && (gabi::call<s32>(0x0232133C, arg0) == 0 || gabi::call<s32>(0x0232134C, arg0) == 0) && gabi::call<s32>(0x0231D034, arg0) == 0 && gabi::call<s32>(0x023271F8, arg0) == 0) {
        gabi::call<void>(0x02264DE4, arg0);
        callRet1 = gabi::call<s32>(0x022524E0, (s32)gabi::cpu->r[3]);
        if (callRet1 == 0 && gabi::call<s32>(0x0232133C, arg0) == 0) {
            callRet2 = gabi::call<s32>(0x0225A580, arg0);
            if (callRet2 != 0) {
                goto block_22;
            }
            goto block_23;
        }
        gabi::call<void>(0x02262AF0, arg0);
        callRet3 = gabi::call<s32>(0x0225A580, arg0);
        if (callRet3 == 0 || gabi::call<u32>(0x022647B4, arg0) != gabi::load<u8>(arg0 + 0xB70)) {
            callRet4 = gabi::call<s32>(0x0225A580, arg0);
            if (callRet4 != 0) {
                gabi::call<void>(0x02267FB4, arg0, 0);
            }
            callRet5 = gabi::call<u32>(0x022647B4, arg0);
            if (callRet5 != 0) {
                gabi::store<u8>(arg0 + 0xB70, 1u);
                gabi::call<void>(0x02267E60, arg0, 0x1003813C, 0x1003813C, 1);
                callRet6 = gabi::call<s32>(0x0225A580, arg0);
                if (callRet6 != 0) {
                    goto block_32;
                }
                goto block_24;
            }
            gabi::store<u8>(arg0 + 0xB70, 0u);
            gabi::call<void>(0x02267E60, arg0, 0x1003813C, 0x1003812C, 1);
            callRet7 = gabi::call<s32>(0x0225A580, arg0);
            if (callRet7 != 0) {
                goto block_32;
            }
            goto block_24;
        }
        goto block_23;
    }
    callRet8 = gabi::call<s32>(0x0225A580, arg0);
    if (callRet8 != 0 && gabi::call<s32>(0x02263F38, arg0, 0x1003813C) != 0) {
block_22:
        gabi::call<void>(0x02267FB4, arg0, 0);
    }
block_23:
    callRet9 = gabi::call<s32>(0x0225A580, arg0);
    if (callRet9 == 0) {
block_24:
        var_r29 = 0x10038124;
        callRet10 = gabi::call<s32>(0x02320308, arg0);
        if (callRet10 != 0 && gabi::call<s32>(0x0231B0D4, arg0) == 0 && gabi::call<s32>(0x0231B294, arg0) == 0 && gabi::call<s32>(0x0231D034, arg0) == 0) {
            var_r29 = 0x1003813C;
        }
        gabi::call<void>(0x0232680C, arg0, var_r29);
        gabi::call<void>(0x02264DE4, arg0);
        callRet11 = gabi::call<s32>(0x022524E0, (s32)gabi::cpu->r[3]);
        if (callRet11 != 0 && gabi::load<u32>(gabi::call<s32>(0x0231F5D4, gabi::load<s32>(0x100B5EF0u)) + 0x20) > 0) {
            gabi::store<s8>(arg0 + 0xAF0, (s8)1);
            gabi::call<void>(0x0231F030, arg0);
        }
    } else {
block_32:
        callRet12 = gabi::call<s32>(0x0231B0D4, arg0);
        if (callRet12 != 0 || gabi::call<s32>(0x0231B294, arg0) != 0) {
            gabi::call<void>(0x02267FB4, arg0, 0);
        }
    }
}

VERIFY(0x023298BC, func_023298BC);
