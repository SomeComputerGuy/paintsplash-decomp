#include "paintsplash.h"

static s32 func_021C41A4(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x021C41A4, s32, arg0, arg1, arg2);
    s32 temp_r27;
    s32 temp_r29;
    s32 var_r30;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;

    temp_r27 = gabi::call<s32>(0x021C39CC, arg0, arg2);
    temp_r29 = gabi::call<s32>(0x021C4014);
    gabi::call<s32>(0x021C4058);
    var_r30 = 0x100D6C58;
    gabi::call<void>(0x02747AE0, 0x100D6C58, 0x10021720);
    callRet0 = gabi::call<s32>(0x021F09A8, gabi::load<s32>(gabi::load<u32>(0x100B5F28u) + 8), 0x100D6C58, 0);
    if (callRet0 == 0) {
        gabi::call<void>(0x02747AE0, 0x100D6C58, 0x10021720);
        callRet1 = gabi::call<s32>(0x021F09A8, gabi::load<s32>(gabi::load<u32>(0x100B5F28u) + 8), 0x100D6C58, 0);
        if (callRet1 == 0) {
            gabi::call<void>(0x02747AE0, 0x100D6C58, 0x10021718);
            callRet2 = gabi::call<s32>(0x021F09A8, gabi::load<s32>(gabi::load<u32>(0x100B5F28u) + 8), 0x100D6C58, 0);
            if (callRet2 == 0) {
                var_r30 = arg1;
            }
        }
    }
    return var_r30;
}

VERIFY(0x021C41A4, func_021C41A4);
