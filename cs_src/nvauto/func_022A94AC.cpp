#include "paintsplash.h"

static void func_022A94AC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022A94AC, void, arg0);
    f32 temp_f1;
    u8 var_r31;
    u32 temp_r12;
    u32 temp_r8;
    u32 temp_r9;
    u32 temp_r9_2;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;
    s32 callRet4;

    var_r31 = 0u; temp_f1 = gabi::load<f32>(0x1002D95Cu); temp_r12 = gabi::load<u32>(arg0);
    if ((s32)gabi::load<u8>(arg0 + 0x51) != 0 && (s32)gabi::load<u8>(arg0 + 0x52) != 0 && !(gabi::load<f32>(arg0 + 0x54) > temp_f1)) {
        var_r31 = 1u;
    }
    if (temp_r12 != 0u && gabi::load<u32>(temp_r12 + 8) == gabi::load<u32>(arg0 + 4)) {
        gabi::store<u8>(temp_r12 + 0x16, var_r31);
    }
    temp_r9 = gabi::load<u32>(arg0 + 8);
    if (temp_r9 != 0u && gabi::load<u32>(temp_r9 + 8) == gabi::load<u32>(arg0 + 0xC)) {
        if ((s32)var_r31 != 0 && (s32)gabi::load<u8>(temp_r9 + 0x16) == 0) {
            gabi::call<void>(0x0222E6F4, arg0 + 8, 0, temp_f1);
        }
        gabi::store<u8>(gabi::load<u32>(arg0 + 8) + 0x16, var_r31);
    }
    temp_r8 = gabi::load<u32>(arg0 + 0x10);
    if (temp_r8 != 0u && gabi::load<u32>(temp_r8 + 8) == gabi::load<u32>(arg0 + 0x14)) {
        gabi::store<u8>(temp_r8 + 0x16, var_r31);
    }
    temp_r9_2 = gabi::load<u32>(arg0 + 0x18);
    if (temp_r9_2 != 0u && gabi::load<u32>(temp_r9_2 + 8) == gabi::load<u32>(arg0 + 0x1C)) {
        gabi::store<u8>(temp_r9_2 + 0x16, var_r31);
    }
    callRet0 = gabi::call<s32>(0x0226DBCC, arg0 + 0x28);
    if (callRet0 != 0) {
        if ((s32)gabi::load<u8>(arg0 + 0x51) == 0 || (s32)gabi::load<u8>(arg0 + 0x52) == 0) {
            callRet1 = gabi::call<s32>(0x0226DBCC, arg0 + 0x28);
            gabi::call<void>(0x0225D560, callRet1);
            return;
        }
        callRet2 = gabi::call<s32>(0x0226DBCC, arg0 + 0x28);
        callRet3 = gabi::call<s32>(0x0226445C, callRet2, 0);
        if (callRet3 != 0) {
            callRet4 = gabi::call<s32>(0x0226DBCC, arg0 + 0x28);
            gabi::call<void>(0x0225D57C, callRet4);
        }
    }
}

VERIFY(0x022A94AC, func_022A94AC);
