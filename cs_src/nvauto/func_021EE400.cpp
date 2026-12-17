#include "paintsplash.h"

static void func_021EE400(s32 arg0)
{
    PAINTSPLASH_FUNC(0x021EE400, void, arg0);
    u32 var_r12;
    s32 var_ctr;
    u32 var_r8;
    s32 callRet0;

    if ((s32)gabi::load<u8>(arg0 + 8) == 0) {
        gabi::store<u8>(arg0 + 8, 1u);
        gabi::call<void>(0x021EE200, arg0, 0x10022404);
        callRet0 = gabi::call<s32>(0x021EDCC4, arg0 + 0x38);
        if (callRet0 == 0) {
            gabi::call<void>(0x021EDBDC, arg0 + 0x38);
        }
        var_r12 = (u32)(arg0 + 0x34); var_ctr = 5; var_r8 = (u32)(arg0 + 0xC);
        do {
            gabi::store<s32>(var_r8 + 4, gabi::load<s32>(var_r12 + 4));
            var_r12 += 8;
            gabi::store<s32>(var_r8 + 8, gabi::load<s32>(var_r12));
            var_r8 += 8;
            var_ctr -= 1;
        } while (var_ctr != 0);
        gabi::call<void>(0xC00043D0, arg0 + 0x10, 0x28);
    }
}

VERIFY(0x021EE400, func_021EE400);
