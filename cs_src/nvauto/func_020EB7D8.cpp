#include "paintsplash.h"

static s32 func_020EB7D8(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x020EB7D8, s32, arg0, arg1, arg2, arg3);
    gabi::NativeFrame<0x228u> frame;
    s32 var_r27;
    s32 var_r31;
    u32 var_r30;
    s32 callRet0;
    s32 callRet1;

    gabi::call<void>(0x02027514, (s32)(frame + 0xEC), arg0, arg3);
    gabi::store<s8>((frame + 0xF4), (s8)1);
    gabi::call<void>(0x020F4C84, (s32)(frame + 0xC), arg0, arg3, -1);
    gabi::store<s32>((frame + 0xB0), arg1);
    gabi::call<void>(0x020B6740, arg1);
    callRet0 = gabi::call<s32>(0x0202B5FC, (s32)(frame + 0xEC), gabi::load<s32>((frame + 0xB0)), arg2, (s32)(frame + 0xC), 0, 0, 0, 0);
    if (callRet0 < 0) {
        gabi::call<void>(0x020F78DC, (s32)(frame + 0xC), 2);
        gabi::call<void>(0x020276C8, (s32)(frame + 0xEC), 2);
        return -0xA;
    }
    var_r30 = 0u; var_r31 = -1;
    if (gabi::load<u32>(arg1 + 0x38) > 0) {
        var_r27 = 0;
loop_4:
        callRet1 = gabi::call<s32>(0x020F805C, (s32)(frame + 0xC), gabi::load<s32>(gabi::load<s32>(gabi::load<s32>(arg1 + 0x34) + var_r27) * 4 + gabi::load<s32>(arg0 + 0x4A8)));
        if (callRet1 != 0) {
            if (var_r31 == -1) {
                var_r30 += 1;
                var_r31 = gabi::load<s32>(gabi::load<s32>(arg1 + 0x34) + var_r27);
                var_r27 += 4;
                goto block_9;
            }
            gabi::call<void>(0x020F78DC, (s32)(frame + 0xC), 2);
            gabi::call<void>(0x020276C8, (s32)(frame + 0xEC), 2);
            return -0xE;
        }
        var_r30 += 1;
        var_r27 += 4;
block_9:
        if (var_r30 >= gabi::load<u32>(arg1 + 0x38)) {
            if (var_r31 == -1) {
                gabi::call<void>(0x020F78DC, (s32)(frame + 0xC), 2);
                gabi::call<void>(0x020276C8, (s32)(frame + 0xEC), 2);
                return -6;
            }
            gabi::call<void>(0x020F78DC, (s32)(frame + 0xC), 2);
            gabi::call<void>(0x020276C8, (s32)(frame + 0xEC), 2);
            return var_r31;
        }
        goto loop_4;
    }
    gabi::call<void>(0x020F78DC, (s32)(frame + 0xC), 2);
    gabi::call<void>(0x020276C8, (s32)(frame + 0xEC), 2);
    return -6;
}

VERIFY(0x020EB7D8, func_020EB7D8);
